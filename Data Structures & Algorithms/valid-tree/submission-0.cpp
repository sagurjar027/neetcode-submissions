class Solution {
public:
    bool dfs(int node, int parent, vector<bool>& vis, vector<vector<int>>& adj) {
        vis[node] = true;
        for (auto t : adj[node]) {
            if (!vis[t]) {
                if (!dfs(t, node, vis, adj)) {
                    return false; // Propagate cycle detection upward
                }
            } else if (t != parent) {
                return false; // Visited neighbor is not parent -> Cycle!
            }
        }
        return true;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++){
            int v = edges[i][0];
            int u = edges[i][1];
            adj[v].push_back(u);
            adj[u].push_back(v);
        }
        vector<bool> vis(n,false);
        if (!dfs(0, -1, vis, adj)) {
            return false;
        }

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                return false;
            }
        }

        return true;
    }
};
