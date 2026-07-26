class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<pair<string, int>> res = {{"(", 1}};
        n = 2*n;
        for(int i = 1; i < n; i++)
        {
            vector<pair<string, int>> NewRes;
            for(pair<string, int> p : res)
            {
                string s = p.first;
                int d = p.second;
                if((n-i) == d) {
                    NewRes.push_back({s + ')', d - 1});
                } else {
                    if(d > 0)
                        NewRes.push_back({s + ')', d - 1});
                    NewRes.push_back({s + '(', d + 1});
                }
            }

            res = NewRes;
        }

        vector<string> result;
        for(pair<string, int> p : res)
        {
            result.push_back(p.first);
        }
        return result;
    }
};
