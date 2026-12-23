class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int>dagVals (n,0);
        for ( int i = 0 ; i < edges.size() ; i ++ ) {
            dagVals[edges[i][1]] += 1;
        }
        vector<int>ans;
        for ( int i = 0 ; i < n ; i ++ ) {
            if ( dagVals[i] == 0 ) {
                ans.push_back(i);
            } 
        }
        return ans;
    }
};