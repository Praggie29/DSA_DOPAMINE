class Solution {
public:
    void findPath ( int s , unordered_map <int,vector<int>>&mpp , vector<bool>&visited ) {
        visited[s] = true;
        for ( auto &it : mpp[s] ) {
            if ( !visited[it] ) findPath ( it , mpp , visited );
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map <int,vector<int>> mpp;
        for ( auto& it : edges ) {
            int u = it[0];
            int v = it[1];
            mpp[u].push_back(v);
            mpp[v].push_back(u);
        }
        vector<bool>visited(n,false);
        findPath ( source , mpp , visited );
        return visited[destination];
    }
};