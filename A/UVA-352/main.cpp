#include <iostream>
#include <vector>
#include <tuple>
using namespace std;

vector<tuple<int,int>> directions = {
    tuple<int,int>{0,1},
    tuple<int,int>{1,0},
    tuple<int,int>{0,-1},
    tuple<int,int>{-1,0},

    tuple<int,int>{1,1},
    tuple<int,int>{-1,1},
    tuple<int,int>{1,-1},
    tuple<int,int>{-1,-1}
};

void dfs(vector<string> &lookup, vector<vector<bool>> &seen,tuple<int,int> coords, int dim) {
    int r = get<0>(coords);
    int c = get<1>(coords);

    seen[r][c] = true;

    for (tuple<int,int>& d : directions) {
        int new_r  = r + get<0>(d);
        int new_c = c + get<1>(d);

        // border check
        if (new_r < 0 || new_r >= dim) {
            continue;
        }
        if (new_c < 0 || new_c >= dim) {
            continue;
        }
        // already visited or == 0?
        if (lookup[new_r][new_c] == '0' || seen[new_r][new_c]) {
            continue;
        }
        dfs(lookup,seen,tuple<int,int>{new_r,new_c},dim);
    }
}

int main() {
    int dimensions;

    int img_num = 0;
    while (cin >> dimensions) {
        img_num++;
        vector<string> lookup(dimensions);
        vector<vector<bool>> seen(dimensions,vector<bool>(dimensions,false));
        int res = 0;

        for (int i = 0; i < dimensions; i++) {
            cin >> lookup[i];
        }

        for (int r = 0; r < dimensions; r++) {
            for (int c = 0; c < dimensions; c++) {
                char item = lookup[r][c];

                if (item == '1' && seen[r][c] == false) {
                    seen[r][c] = true;
                    res++;

                    dfs(lookup,seen, tuple<int,int>{r,c},dimensions);
                }
            }
        }
        cout << "Image number " << img_num << " contains " << res << " war eagles.\n";
    }
    return 0;
}