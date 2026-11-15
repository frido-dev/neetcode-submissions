class Solution {
public:
    void dfs(int u, vector<bool>& vis, vector<vector<int>>& adj) {
        vis[u] = true;

        for(int v : adj[u]) {
            if(!vis[v]) {
                dfs(v, vis, adj);
            }
        }
        
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n-1) {
            return false;
        }

        vector<vector<int>> adj(n);
        
        for(auto edge: edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> vis(n, false);
        int src = 0;
        dfs(src, vis, adj);

        for (int i = 0; i < n; i++) {
            if(!vis[i]) {
                return false;
            }
        }

        return true;
    }
};
