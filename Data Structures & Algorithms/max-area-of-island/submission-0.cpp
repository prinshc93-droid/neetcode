
class Solution {
public:
    int dfs(vector<vector<int>>& grid, int r, int c) {
            int m = grid.size();
                    int n = grid[0].size();

                            // Base case
                                    if (r < 0 || r >= m ||
                                                c < 0 || c >= n ||
                                                            grid[r][c] == 0) {
                                                                        return 0;
                                                                                }

                                                                                        // Mark current cell as visited
                                                                                                grid[r][c] = 0;

                                                                                                        // Count current cell and connected cells
                                                                                                                return 1
                                                                                                                            + dfs(grid, r + 1, c)
                                                                                                                                        + dfs(grid, r - 1, c)
                                                                                                                                                    + dfs(grid, r, c + 1)
                                                                                                                                                                + dfs(grid, r, c - 1);
                                                                                                                                                                    }

                                                                                                                                                                        int maxAreaOfIsland(vector<vector<int>>& grid) {
                                                                                                                                                                                int m = grid.size();
                                                                                                                                                                                        int n = grid[0].size();

                                                                                                                                                                                                int maxArea = 0;

                                                                                                                                                                                                        for (int i = 0; i < m; i++) {
                                                                                                                                                                                                                    for (int j = 0; j < n; j++) {
                                                                                                                                                                                                                                    if (grid[i][j] == 1) {
                                                                                                                                                                                                                                                        maxArea = max(maxArea,
                                                                                                                                                                                                                                                                                          dfs(grid, i, j));
                                                                                                                                                                                                                                                                                                          }
                                                                                                                                                                                                                                                                                                                      }
                                                                                                                                                                                                                                                                                                                              }

                                                                                                                                                                                                                                                                                                                                      return maxArea;
                                                                                                                                                                                                                                                                                                                                          }
                                                                                                                                                                                                                                                                                                                                          };
                                                                                                                                                                                                                                                                                                                                          
