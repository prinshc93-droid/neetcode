#include <vector>
#include <queue>

using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        
        queue<pair<int, int>> q;
        int freshCount = 0;
        
        // 1. Add all initial rotten fruits to queue and count fresh fruits
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 2) {
                    q.push({r, c});
                } else if (grid[r][c] == 1) {
                    freshCount++;
                }
            }
        }
        
        // 2. If no fresh fruits exist, 0 minutes are needed
        if (freshCount == 0) return 0;
        
        int minutes = 0;
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        
        // 3. Multi-source BFS
        while (!q.empty() && freshCount > 0) {
            int size = q.size();
            
            for (int i = 0; i < size; ++i) {
                auto [r, c] = q.front();
                q.pop();
                
                for (auto [dr, dc] : directions) {
                    int nr = r + dr;
                    int nc = c + dc;
                    
                    // Check bounds and if the adjacent cell is a fresh fruit
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == 1) {
                        grid[nr][nc] = 2; // Mark as rotten
                        freshCount--;
                        q.push({nr, nc});
                    }
                }
            }
            // Increment minutes after processing one full layer of spread
            minutes++;
        }
        
        // 4. Return minutes if all fresh fruits rotted, otherwise -1
        return freshCount == 0 ? minutes : -1;
    }
};
