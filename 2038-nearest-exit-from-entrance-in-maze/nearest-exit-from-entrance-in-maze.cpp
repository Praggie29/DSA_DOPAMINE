class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int n = maze.size();
        int m = maze[0].size();
        int numOfSteps = 0;

        vector<int> rowPos = {1, -1, 0, 0};
        vector<int> colPos = {0, 0, 1, -1};
        vector<vector<bool>> vis(n, vector<bool>(m, false));

        queue<pair<int, int>> q;
        q.push({entrance[0], entrance[1]});
        vis[entrance[0]][entrance[1]] = true;

        while (!q.empty()) {
           int qSz = q.size();
           while (qSz--) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for (int i = 0; i < 4; i++) {
                int nr = r + rowPos[i];
                int nc = c + colPos[i];

                if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                    maze[nr][nc] == '.' && !vis[nr][nc]) {
                    if (nr == 0 || nr == n - 1 || nc == 0 || nc == m - 1) {
                        return numOfSteps + 1;
                    }
                    vis[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }
        numOfSteps++;
    }
      return -1;
    }
};