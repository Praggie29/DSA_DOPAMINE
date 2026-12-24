class Solution {
public:
    int dfs ( int i , int j , vector<vector<int>>& grid , vector<vector<bool>>&visited ) {
        int n = grid.size();
        int m = grid[0].size();
        if (i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == 0 || visited[i][j]) return 0;
        visited[i][j] = true;
        return 1 + dfs(i + 1, j, grid, visited) + dfs(i - 1, j, grid, visited) + dfs(i, j + 1, grid, visited) + dfs(i, j - 1, grid, visited);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int maxArea = 0;
       
        vector<vector<bool>>visited(n,vector<bool>(m,false));
        for ( int i = 0 ; i < n ; i ++ ) {
            for ( int j = 0 ; j < m ; j ++ ) {
                if ( grid[i][j] == 1 && !visited[i][j] ) {
                    maxArea = max ( maxArea , dfs ( i , j , grid , visited) );
                }
            }
        }
        return maxArea;
    }
};