class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        long long ans = 0;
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
        sort(degreeOfEachCity.begin(),degreeOfEachCity.end());
        long long value = n;
        for (int i = degreeOfEachCity.size() - 1; i >= 0; i--) {
            long long degree = degreeOfEachCity[i].first;
            ans += degree * value;
            value--;
        }
        return ans;
    }
};