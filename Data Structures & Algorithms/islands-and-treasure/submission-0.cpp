#include <vector>
#include <queue>
#include <utility>

using namespace std;

class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int INF = 2147483647;
        
        queue<pair<int, int>> q;
        
        // 1. Add all treasure chests (0s) to the queue as starting points
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) {
                    q.push({r, c});
                }
            }
        }
        
        // Directions for up, down, left, right
        int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        
        // 2. Perform Multi-Source BFS
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            
            for (auto& d : dirs) {
                int nr = r + d[0];
                int nc = c + d[1];
                
                // Check bounds and ensure the cell is unvisited land (INF)
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == INF) {
                    grid[nr][nc] = grid[r][c] + 1;
                    q.push({nr, nc});
                }
            }
        }
    }
};
