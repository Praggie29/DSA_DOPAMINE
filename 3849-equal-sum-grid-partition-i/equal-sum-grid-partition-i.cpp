class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        long long totalSum = 0;
        for ( int i = 0 ; i < n ; i ++ ) {
            for ( int j = 0 ; j < m ; j ++ ) {
                totalSum += grid[i][j];
            }
        }

        long long sum1 = 0;
        for ( int i = 0 ; i < n - 1 ; i ++ ) {
            for ( int j = 0 ; j < m ; j ++ ) {
                sum1 += grid[i][j];
            }
            if ( sum1 == totalSum - sum1 ) return true;
        }

        long long sum2 = 0;
        for ( int i = 0 ; i < m - 1 ; i ++ ) {
            for ( int j = 0 ; j < n ; j ++ ) {
                sum2 += grid[j][i];
            }
            if ( sum2 == totalSum - sum2 ) return true;
        }
        return false;
    }
};