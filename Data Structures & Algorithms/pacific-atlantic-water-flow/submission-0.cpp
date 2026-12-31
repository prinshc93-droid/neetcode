class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = static_cast<int>(heights.size());
        int n = static_cast<int>(heights[0].size());

        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        for (int r = 0; r < m; ++r) {
            dfs(heights, pacific, r, 0);
            dfs(heights, atlantic, r, n - 1);
        }
        for (int c = 0; c < n; ++c) {
            dfs(heights, pacific, 0, c);
            dfs(heights, atlantic, m - 1, c);
        }

        vector<vector<int>> ans;
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (pacific[r][c] && atlantic[r][c]) {
                    ans.push_back({r, c});
                }
            }
        }
        return ans;
    }

private:
    static constexpr int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    void dfs(const vector<vector<int>>& heights,
             vector<vector<bool>>& visited,
             int r, int c) {
        visited[r][c] = true;
        int m = static_cast<int>(heights.size());
        int n = static_cast<int>(heights[0].size());

        for (const auto& d : dirs) {
            int nr = r + d[0];
            int nc = c + d[1];
            if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
            if (visited[nr][nc]) continue;
            if (heights[nr][nc] < heights[r][c]) continue;
            dfs(heights, visited, nr, nc);
        }
    }
};
