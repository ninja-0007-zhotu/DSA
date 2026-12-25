class Solution {
    int rows, cols;

    void dfs(vector<vector<char>>& grid, int r, int c) {
        grid[r][c] = '0';

        if (r + 1 < rows && grid[r + 1][c] == '1') dfs(grid, r + 1, c);
        if (r - 1 >= 0   && grid[r - 1][c] == '1') dfs(grid, r - 1, c);
        if (c + 1 < cols && grid[r][c + 1] == '1') dfs(grid, r, c + 1);
        if (c - 1 >= 0   && grid[r][c - 1] == '1') dfs(grid, r, c - 1);
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);

        rows = grid.size();
        cols = grid[0].size();
        int count = 0;

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == '1') {
                    ++count;
                    dfs(grid, r, c);
                }
            }
        }

        return count;
    }
};