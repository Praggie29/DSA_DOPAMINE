class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        queue<pair<int, int>> q;

        for (int i = 0; i < n && q.empty(); ++i) {
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == 1) {
                    visited[i][j] = true;
                    q.push({i, j});
                    break;
                }
            }
        }

        int perimeter = 0;
        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d];
                int nc = c + dc[d];

                if (nr < 0 || nr >= n || nc < 0 || nc >= m || grid[nr][nc] == 0) {
                    perimeter++; 
                } else if (!visited[nr][nc]) {
                    visited[nr][nc] = true;
                    q.push({nr, nc}); 
                }
            }
        }

        return perimeter;
    }
};