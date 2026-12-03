class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> graph(n);

        for (int i = 0; i < flights.size(); i++) {
            int u = flights[i][0];
            int v = flights[i][1];
            int wt = flights[i][2];

            graph[u].push_back({v, wt});
        }

        vector<int> dist(n);
        queue<pair<int, pair<int, int>>> q;

        for (int i = 0; i < n; i++) {
            dist[i] = INT_MAX;
        }
        dist[src] = 0;

        q.push({src, {0, -1}});

        while(q.size() > 0) {
            auto node = q.front();
            q.pop();

            int u = node.first;
            int cost = node.second.first;
            int stops = node.second.second;

            for (auto neigh : graph[u]) {
                int v = neigh.first;
                int wt = neigh.second;

                if ((dist[v] > cost + wt) && stops + 1 <= k) {
                    dist[v] = cost + wt;
                    q.push({v, {dist[v] ,stops + 1}});
                }
            }
        }

        if(dist[dst] == INT_MAX) return -1;

        return dist[dst];
    }
};
