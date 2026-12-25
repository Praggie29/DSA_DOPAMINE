class Solution {
public:
    int bfs(int n, unordered_map<int, vector<int>>& adj) {
        vector<bool> visited(n, false);
        queue<int> q;
        
        q.push(0);
        visited[0] = true;
        int dist = 0;
        
        while (!q.empty()) {
            int size = q.size();
            while (size--) {
                int curr = q.front();
                q.pop();
                
                if (curr == n - 1) return dist;
                
                for (int next : adj[curr]) {
                    if (!visited[next]) {
                        visited[next] = true;
                        q.push(next);
                    }
                }
            }
            dist++;
        }
        return -1;
    }
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
        vector<int>ans;
        unordered_map<int, vector<int>> adj;
        for (int i = 0; i < n - 1; i++) {
            adj[i].push_back(i + 1);
        }
        for ( auto&it : queries ) {
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            ans.push_back(bfs(n, adj));
        }
        return ans;
    }
};