class Solution {
public:
    int edgeScore(vector<int>& edges) {
        int n = edges.size();
        map <int,vector<int>> adjList;
        for ( int i = 0 ; i < n ; i ++ ) {
            adjList[edges[i]].push_back(i);
        }
        int ans = 0;
        int nodeVal = 0;
        for ( auto &it : adjList ) {
            auto v = it.second;
            long long sum = 0;
            for ( auto &val : v ) {
                sum += val;
            }
            if ( sum > ans ) {
                ans = sum;
                nodeVal = it.first;
            }
        }
        return nodeVal;
    }
};