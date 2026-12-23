class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        unordered_map <int,vector<int>> adjList;
        for ( auto &it : roads ) {
            int u = it[0];
            int v = it[1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        vector<pair<int,int>>degreeOfEachCity;
        for ( auto& it : adjList ) {
            int val = it.first;
            int sz = it.second.size();
            degreeOfEachCity.push_back({sz,val});
        }
        int maxNetworkRank = 0;
        
        for (int i = 0; i < n; i++) {
           for (int j = i + 1; j < n; j++) {
              int sum = adjList[i].size() + adjList[j].size();
              bool directRoad = false;
              for (int neighbor : adjList[i]) {
                if (neighbor == j) {
                directRoad = true;
                break;
            }
        }
        int rank = directRoad ? (sum - 1) : sum;
        maxNetworkRank = max(maxNetworkRank, rank);
    }
}
return maxNetworkRank;
        return maxNetworkRank;
    }
};