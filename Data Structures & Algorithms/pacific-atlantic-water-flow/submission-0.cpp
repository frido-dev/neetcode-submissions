class Solution {
public:
    void dfs(int i, int j, vector<vector<int>> &vis, vector<vector<int>> &heights, int &n, int &m) {
        vis[i][j] = true;

        if(i-1 >= 0 && !vis[i-1][j] && heights[i-1][j] >= heights[i][j]) {
            dfs(i-1, j, vis, heights, n, m);
        }

        if (i+1 < n && !vis[i+1][j] && heights[i+1][j] >= heights[i][j]) {
            dfs(i+1, j, vis, heights, n, m);
        }

        if (j-1 >= 0 && !vis[i][j-1] && heights[i][j-1] >= heights[i][j]) {
            dfs(i, j-1, vis, heights, n, m);
        }

        if (j+1 < m && !vis[i][j+1] && heights[i][j+1] >= heights[i][j]) {
            dfs(i, j+1, vis, heights, n, m);
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>> ans;
        vector<vector<int>> visA(n, vector<int>(m, false));
        vector<vector<int>> visB(n, vector<int>(m, false));

        // For pacific ocean
        int a = 0;
        for (int i = 0; i < m; i++) {
            if (!visA[0][i]) {
                dfs(a, i, visA, heights, n, m);
            }
        }

        for (int i = 0; i < n; i++) {
            if (!visA[i][0]) {
                dfs(i, a, visA, heights, n, m);
            }
        }

        // For Atlantic ocean
        int b = n-1;
        int c = m-1;
        for (int i = 0; i < m; i++) {
            if (!visB[n-1][i]) {
                dfs(b, i, visB, heights, n, m);
            }
        }
    
        for (int i = 0; i < n; i++) {
            if (!visB[i][m-1]) {
                dfs(i, c, visB, heights, n, m);
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visA[i][j] && visB[i][j]) {
                    vector<int> temp;
                    ans.push_back({i, j});
                }
            }
        }

        return ans;
    }
};
