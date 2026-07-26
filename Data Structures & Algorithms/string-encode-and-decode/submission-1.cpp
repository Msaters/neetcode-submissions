class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(string s : strs) {
            res += s + ";";
            cout << res << "\n";
        }
        return res;
    }

    string cutString(int a, int b, string s) {
        string res = "";
        for(int i = a; i <= b; i++) {
            res += s[i];
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int last = 0;
        for(int i = 0; i < s.length(); i++)
        {
            if(s[i] == ';') {
                res.push_back(cutString(last, i-1, s));
                last = i+1;
            }
        }
        return res;
    }
};
