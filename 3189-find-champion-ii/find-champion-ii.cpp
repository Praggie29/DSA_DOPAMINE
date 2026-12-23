class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        vector<int>dagVals (n,0);
        for ( int i = 0 ; i < edges.size() ; i ++ ) {
            dagVals[edges[i][1]] += 1;
        }
        int count = 0;
        int ans = -1;
        for ( int i = 0 ; i < n ; i ++ ) {
            if ( dagVals[i] == 0 ) {
                count++;
                ans = i;
            } 
        }
        if ( count > 1 ) return -1;
        return ans;
    }
};