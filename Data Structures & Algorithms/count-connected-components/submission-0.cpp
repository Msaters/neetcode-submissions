class Solution {
    int find(int a, vector<int>& R)
    {
        if(R[a] == a) return a;
        return R[a] = find(R[a], R);
    }

    void uni(int a, int b, vector<int>& R, vector<int>& size, int& components)
    {
        a = find(a, R);
        b = find(b, R);
        if(a == b) return;
        components--;
        if(size[a] < size[b])
        {
            size[b] += size[a];
            R[a] = b;
        }
        else 
        {
            size[a] += size[b];
            R[b] = a;
        }
    }

public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> R(n), size(n, 1);
        for(int i = 0; i < n; i++) R[i] = i;
        int components = n;
        for(auto& edge : edges)
        {
            int a = edge[0], b = edge[1];
            uni(a, b, R, size, components);
        }
        return components;
    }
};
