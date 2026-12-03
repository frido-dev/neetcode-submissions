class Solution {
public:
    int findDist(vector<int> x, vector<int> y) {
        int dist = abs(x[0] - y[0]) + abs(x[1] - y[1]);

        return dist;
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        int minCost = 0;
        vector<bool> inMst(n, false);
        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int, int>>> pq;
        pq.push({0,0});

        while(pq.size() > 0) {
            int u = pq.top().second;
            int wt = pq.top().first;
            pq.pop();

            if (!inMst[u]) {
                inMst[u] = true;
                minCost+= wt;

                for (int i = 0; i < n; i++) {
                    if (!inMst[i]) {
                        int dist = findDist(points[u], points[i]);
                        pq.push({dist, i});
                    }
                }
            }
        }

        return minCost;
    }
};
