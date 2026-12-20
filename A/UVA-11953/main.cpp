#include <iostream>
#include <string>
#include <vector>
using namespace std;


vector<vector<int>> directions = {
    {0, -1}, 
    {0, 1},
    {-1, 0},
    {1, 0}
};
// just perform dfs and count # of ships..
void dfs(vector<string>& grid, vector<vector<bool>>& seen, int r, int c, int grid_size) {
    for (auto& d : directions) {
        int new_r = r + d[0];
        int new_c = c + d[1];


        // bounds
        if (new_r < 0 || new_r >= grid_size) {
            continue;
        }
        if (new_c < 0 || new_c >= grid_size) {
            continue;
        }

        // is valid cell (ship)?
        char letter = grid[new_r][new_c];

        if (letter != 'x' && letter != '@') {
            continue;
        }

        // not seen before?
        if (seen[new_r][new_c]) {
            continue;
        }

        seen[new_r][new_c] = true;
        dfs(grid,seen,new_r,new_c,grid_size);

    }
}

int main() {
    int num_tests;
    cin >> num_tests;

    for (int i = 0; i < num_tests; i++) {
        int grid_size;
        cin >> grid_size;

        vector<string> lookup(grid_size);
        for (int j = 0; j < grid_size; j++) {
            cin >> lookup[j];
        }


        vector<vector<bool>> seen(grid_size,vector<bool>(grid_size,false));

        int res = 0;
        for (int r = 0; r < grid_size; r++) {
            for (int c = 0; c < grid_size; c++) {
                char letter = lookup[r][c];

                if (letter != 'x') {
                    continue;
                }

                seen[r][c] = true;
                // dfs(lookup,seen,r,c,grid_size);
                res++;
            }
        }
        cout << "Case " << i + 1 << ": " << res << "\n";
    }
    return 0;
}