class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(string& str : strs) {
            res +=  std::to_string(str.size()) + "#" + str;
        }
        return res;
    }

    int readInt(int& i, string& s) {
        int res = 0;
        while(s[i] != '#') {
            res *= 10;
            res += s[i] - '0';
            //printf("i: %d, num: %d, s[i]: %c\n", i, res, s[i]);
            i++;
        }
        i++;
        return res;
    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> res;
        while(i < s.size()) {
            //printf("--i: %d, s[i]: %c--\n", i, s[i]);
            int size = readInt(i, s);
            string str = "";
            int end = i + size;
            for(; i < end; i++) {
                //printf("i: %d, s[i]: %c\n", i, s[i]);
                str += s[i];
            }
            res.push_back(str);
        }
        return res;
    }
};
 