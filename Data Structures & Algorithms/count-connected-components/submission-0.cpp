class Solution {
public:
    void dfs(int u, vector<int>& vis, vector<vector<int>> &adj) {
        vis[u] = true;

        for(int v : adj[u]) {
            if (!vis[v]) {
                dfs(v, vis, adj);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        int count = 0;

        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(n, false);

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, vis, adj);
                count++;
            }
        }

        return count;
    }
};
