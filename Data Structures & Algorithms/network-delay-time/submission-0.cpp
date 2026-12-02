class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dist(n+1);

        for (int i = 0; i <= n; i++) {
            dist[i] = INT_MAX;
        }

        dist[k] = 0;

        priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, k});

        while(pq.size() > 0) {
            int u = pq.top().second;
            pq.pop();

            for (int i = 0; i < times.size(); i++) {
                auto edge = times[i];
                if (edge[0] == u) {
                    int v = edge[1];
                    int wt = edge[2];

                    if (dist[v] > dist[u] + wt) {
                        dist[v] = dist[u] + wt;
                        pq.push({dist[v], v});
                    }
                }
            }
        }

        int minTime = INT_MIN;

        for (int i = 1; i <=n; i++) {
            minTime = max(minTime, dist[i]);
        }

        if (minTime == INT_MAX) return -1;

        return minTime;
    }
};
