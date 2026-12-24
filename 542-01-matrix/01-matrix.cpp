class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<vector<int>>ans(n,vector<int>(m,0));
        queue<pair<int,int>>q;
        for ( int i = 0 ; i < n ; i ++ ) {
            for ( int j = 0 ; j < m ; j ++ ) {
                if ( mat[i][j] == 1 ) ans[i][j] = -1;
                else q.push({i,j});
            }
        }
        vector<int>rows = {1,-1,0,0};
        vector<int>cols = {0,0,1,-1};
        while(!q.empty()) {
           int qSz = q.size();
           while (qSz--) {
              int r = q.front().first;
              int c = q.front().second;
              q.pop();
              for ( int i = 0 ; i < 4 ; i ++ ) {
                 int nr = r + rows[i];
                 int nc = c + cols[i];
                 if ( nr >= 0 && nr < n && nc >= 0 && nc < m && ans[nr][nc] == -1 ) {
                     ans[nr][nc] = ans[r][c] + 1;
                     q.push({nr, nc});
                 }
              }
           }
        }
        return ans;
    }
};