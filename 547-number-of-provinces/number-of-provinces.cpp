class Solution {
public:
    void findProvince ( int v , unordered_map <int,vector<int>> &mpp , vector<bool>&visited ) {
        visited[v] = true;
        for ( auto &it : mpp[v] ) {
            if ( !visited[it] ) {
                findProvince ( it , mpp , visited );
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int m = isConnected[0].size();
        unordered_map <int,vector<int>> mpp;
        for ( int i = 0 ; i < n ; i ++ ) {
            for ( int j = 0 ; j < m ; j ++ ) {
               if (isConnected[i][j] == 1 && i != j) { 
                    mpp[i].push_back(j);
                }
            }
        }
        vector<bool>visited ( n , false );
        int count = 0;
        for ( int i = 0; i < n; i++ ) {
            if ( !visited[i] ) {
                count ++;
                findProvince ( i , mpp , visited );
            }
        }
        return count;
    }
};