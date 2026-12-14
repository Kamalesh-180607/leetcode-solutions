
class Solution {
public:
    int n, m;
    vector<vector<int>> down, up;

    // Maximum downward pyramid height
    int solveDown(int i, int j, vector<vector<int>>& grid) {

        if (i >= n || j < 0 || j >= m || grid[i][j] == 0)
            return 0;

        if (down[i][j] != -1)
            return down[i][j];

        down[i][j] = 1 + min({
            solveDown(i + 1, j - 1, grid),
            solveDown(i + 1, j, grid),
            solveDown(i + 1, j + 1, grid)
        });

        return down[i][j];
    }

    // Maximum upward pyramid height
    int solveUp(int i, int j, vector<vector<int>>& grid) {

        if (i < 0 || j < 0 || j >= m || grid[i][j] == 0)
            return 0;

        if (up[i][j] != -1)
            return up[i][j];

        up[i][j] = 1 + min({
            solveUp(i - 1, j - 1, grid),
            solveUp(i - 1, j, grid),
            solveUp(i - 1, j + 1, grid)
        });

        return up[i][j];
    }

    int countPyramids(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();

        down.assign(n, vector<int>(m, -1));
        up.assign(n, vector<int>(m, -1));

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 1) {
                    ans += solveDown(i, j, grid) - 1;
                    ans += solveUp(i, j, grid) - 1;
                }
            }
        }

        return ans;
    }
};
