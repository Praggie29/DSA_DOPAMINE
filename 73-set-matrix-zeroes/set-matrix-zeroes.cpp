class Solution {
public:
    void setRow ( vector<vector<int>>& matrix , int row ) {
        int n = matrix.size();
        int m = matrix[0].size();
        for ( int i = 0 ; i < m ; i ++ ) matrix[row][i] = 0;
    }
    void setCol ( vector<vector<int>>& matrix , int col ) {
        int n = matrix.size();
        int m = matrix[0].size();
        for ( int i = 0 ; i < n ; i ++ ) matrix[i][col] = 0;
    }
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int>row ( n , 0 );
        vector<int>col ( m , 0 );
        for ( int i = 0 ; i < n ; i ++ ) {
            for ( int j = 0 ; j < m ; j ++ ) {
                if ( matrix[i][j] == 0 ) {
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }
        for ( int i = 0 ; i < n ; i ++ ) {
            if ( row[i] == 1 ) setRow ( matrix , i );
        }
        for ( int j = 0 ; j < m ; j ++ ) {
            if ( col[j] == 1 ) setCol ( matrix , j );
        }
    }
};