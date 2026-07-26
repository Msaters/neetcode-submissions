class Solution {
    const int INF = 207;
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> G(n);
        for(auto& edge : edges)
        {
            int a = edge[0], b = edge[1];
            G[a].push_back(b);
            G[b].push_back(a);
        }

        vector<bool> vis(n); int size = 0;
        auto dfs = [&vis, &G, &size, this] (auto& self, int v, int parent) -> void {
            if(vis[v]) 
            {
                size = -INF;
                return;
            }

            vis[v] = true; size++;
            for(int w : G[v])
            {
                if(parent != w) self(self, w, v);
            }
        };

        dfs(dfs, 0, -1);
        return size == n;
    }
};
