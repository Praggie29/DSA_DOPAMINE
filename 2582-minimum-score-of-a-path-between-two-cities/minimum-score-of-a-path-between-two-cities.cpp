class Solution {
public:
    void dfs(unordered_map<int, vector<pair<int, int>>> &adj, int u, vector<bool>& visited, int &result) {
        
        visited[u] = true;
        
        for(auto &vec : adj[u]) {
            int v = vec.first;
            int c = vec.second;
            result = min(result, c);
            if(!visited[v]) {
                dfs(adj, v, visited, result);
            }
        }
    }
    int minScore(int n, vector<vector<int>>& roads) {
          unordered_map <int,vector<pair<int,int>>>mpp;
          for ( auto &it : roads ) {
             int u = it[0];
             int v = it[1];
             int wt = it[2];
             mpp[v].push_back({u,wt});
             mpp[u].push_back({v,wt});
          }
          vector<bool> visited(n, false);
          int result = INT_MAX;
          dfs(mpp, 1, visited, result);
        
        return result;
    }
};