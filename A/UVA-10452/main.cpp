#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool safe[128] = {false};


vector<vector<int>> directions = {
    {0, -1}, // left
    {0, 1}, // right
    {-1, 0} // forth
};


vector<string> dfs(vector<string>& matrix, vector<vector<bool>>& seen, int r, int c, vector<string>& curr, int rows, int width) {
    char letter = matrix[r][c];
    if (letter == '#') {
        vector<string> copy(curr);        
        return copy;
    }

    for (auto& d : directions) {
        int new_r = r + d[0];
        int new_c = c + d[1];

        // boundary check
        if (new_r < 0 || new_r >= rows) {
            continue;
        }
        if (new_c < 0 || new_c >= width) {
            continue;
        }

        // visited?
        if (seen[new_r][new_c]) {
            continue;
        }

        // safety of tile
        char new_letter = matrix[new_r][new_c];
        if (!safe[new_letter]) {
            continue;
        }


        seen[new_r][new_c] = true;
        if (d[0] == 0 && d[1] == -1) { // left
            curr.push_back("left");
        } else if (d[0] == 0 && d[1] == 1) { // right
            curr.push_back("right");
        } else { // forth
            curr.push_back("forth");
        }

        vector<string> res = dfs(matrix,seen,new_r,new_c,curr,rows,width);
        if (res.size() > 0) {
            return res;
        }

        seen[new_r][new_c] = false;
        curr.pop_back();
    }

    return vector<string>();
}

int main() {
    safe['I'] = true;
    safe['E'] = true;
    safe['H'] = true;
    safe['O'] = true;
    safe['V'] = true;
    safe['A'] = true;
    safe['#'] = true;

    int test_cases;
    cin >> test_cases;
    for (int i = 0; i < test_cases; i++) {
        int rows;
        int width;


        // load in the matrix
        cin >> rows >> width;
        vector<string> lookup = vector<string>(rows);
        vector<vector<bool>> seen(rows, vector<bool>(width, false));

        for (int j = 0; j < rows; j++) {
            cin >> lookup[j];
        }

        // find starging position
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < width; j++) {
                char letter = lookup[i][j];

                if (letter == '@') {
                    // process using dfs
                    // dfs(vector<string>& matrix, vector<vector<bool>>& seen, int r, int c, vector<string>& curr, int rows, int width)
                    vector<string> curr;
                    vector<string> res = dfs(lookup,seen,i,j,curr,rows,width);

                    for (int i = 0; i < res.size(); i++) {
                        string& s = res[i];

                        if (i == res.size() - 1) {
                            cout << s << "\n";
                            continue;
                        }
                        cout << s << " "; 
                    }
                    
                }
             }
        }
    }
    return 0;
}