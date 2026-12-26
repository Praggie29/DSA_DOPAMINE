class Solution {
public:
    bool dfs ( int u , int v , unordered_map <int,vector<int>>&adjList , vector<bool>&visited ) {
        if ( u == v ) return true;
        visited[u] = true;
        for ( int neighbour : adjList[u] ) {
            if ( !visited[neighbour] ) {
                if ( dfs ( neighbour , v , adjList , visited ))
                return true;
            }
        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int>ans;
        int n = edges.size();
        unordered_map <int,vector<int>> adjList;
        for ( auto &it : edges ) {
            int u = it[0];
            int v = it[1];
            vector<bool> visited(n + 1, false);
            bool check = dfs ( u , v , adjList , visited );
            if ( check == true ) {
               ans.push_back(u);
               ans.push_back(v);
               break;
            }
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        return ans;
    }
};