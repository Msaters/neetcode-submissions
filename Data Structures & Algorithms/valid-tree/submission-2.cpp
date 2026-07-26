class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;
        vector<vector<int>> G(n);
        for(auto& edge : edges)
        {
            int a = edge[0], b = edge[1];
            G[a].push_back(b);
            G[b].push_back(a);
        }

        vector<bool> vis(n); int size = 0;
        auto dfs = [&vis, &G, &size] (auto& self, int v) -> void {
            if(vis[v]) return;

            vis[v] = true; size++;
            for(int w : G[v])
            {
                self(self, w);
            }
        };

        dfs(dfs, 0);
        return size == n;
    }
};
