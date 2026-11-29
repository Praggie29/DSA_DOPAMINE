class Solution {
public:
    bool checkKnight ( int i , int j , vector<vector<int>>&grid , int n , int nextVal ) {

        if ( i < 0 || j >= n || j < 0 || i >= n ) return false;
        if ( grid[i][j] != nextVal ) return false;
        if ( nextVal == n * n - 1 ) return true;
        
        
        bool ans1 = checkKnight ( i - 2 , j + 1 , grid , n , nextVal + 1 );
        bool ans2 = checkKnight ( i - 1 , j + 2 , grid , n , nextVal + 1 );
        bool ans3 = checkKnight ( i + 1 , j + 2 , grid , n , nextVal + 1 );
        bool ans4 = checkKnight ( i + 2 , j + 1 , grid , n , nextVal + 1 );
        bool ans5 = checkKnight ( i + 2 , j - 1 , grid , n , nextVal + 1 );
        bool ans6 = checkKnight ( i + 1 , j - 2 , grid , n , nextVal + 1 );
        bool ans7 = checkKnight ( i - 1 , j - 2 , grid , n , nextVal + 1 );
        bool ans8 = checkKnight ( i - 2 , j - 1 , grid , n , nextVal + 1 );
        
        return ans1 || ans2 || ans3 || ans4 || ans5 || ans6 || ans7 || ans8;
    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        int n = grid.size();
        return checkKnight ( 0 , 0 , grid , n , 0 );
    }
};