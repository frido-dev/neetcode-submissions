class Solution {
public:
    int find(int x, vector<int> &par) {
        if(par[x] == x) return x;

        par[x] = find(par[x], par);
        return par[x];
    }

    void unionByRank(int u, int v, vector<int> &rank, vector<int> &par, vector<int> &ans) {
        int parU = find(u, par);
        int parV = find(v, par);

        if (parU == parV) {
            ans.push_back(u);
            ans.push_back(v);
            return;
        }

        if (rank[parU] == rank[parV]) {
            par[parV] = parU;
            rank[parU]++;
        } else if (rank[parU] > rank[parV]) {
            par[parV] = parU;
        } else {
            par[parU] = parV;
        }
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size(); // Same as total nodes in graph
        vector<int> par(n+1);
        vector<int> rank(n+1, 0);
        vector<int> ans;

        for (int i = 0; i <= n; i++) {
            par[i] = i;
        }

        for(auto edge: edges) {
            int u = edge[0];
            int v = edge[1];
            unionByRank(u, v, rank, par, ans);

            if (!ans.empty()) {
                return ans;
            }
        }

        return ans;
    }
};
