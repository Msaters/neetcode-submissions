int t[26];

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        set<int> S;
        map<int, int> m;
        for(int n : nums) {
            S.insert(n);
            m[n]++;
        }

        vector<pair<int, int>> res;
        for(int n : S) {
            res.push_back({m[n], n});
        }
        sort(res.begin(), res.end(),
                [](auto x1, auto x2) -> bool {
                    return x1.first > x2.first;
                }
            );

        for(int i = 0; i < res.size(); i++) {
            std::cout << res[i].first << " " << res[i].second << "\n";
        }

        vector<int> resultat;
        for(int i = 0; i < k; i++)
        {
            resultat.push_back(res[i].second);
        }
        return resultat;
    }
};
