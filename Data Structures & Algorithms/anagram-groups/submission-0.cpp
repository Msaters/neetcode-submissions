class Solution {
public:
    bool isAnagram(string s, string t) {
        int t1[26];
        int t2[26];
        for(int i = 0; i < 26; i++)
        {
            t1[i] = 0;
            t2[i] = 0;
        }

        for(int i = 0; i < s.length(); i++)
        {
            t1[s[i] - 'a']++;
        }       

        for(int i = 0; i < t.length(); i++)
        {
            t2[t[i] - 'a']++;
        }     

        for(int i = 0; i < 26; i++)
        {
            //std::cout << i << " " << t1[i] << " " << t2[i] << "\n";
            if(t1[i] != t2[i])
                return false;
        }
        return true;
    }

    std::pair<bool, int> isInAnagramSublists(vector<vector<string>>& angrs, string& s) {
        for(int i = 0; i < angrs.size(); i++) {
            auto& sublist = angrs[i];
            if(isAnagram(sublist[0], s)) 
                return {true, i};
        }
        return {false, -1};
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        for(string s : strs)
        {
            std::pair<bool, int> isIn = isInAnagramSublists(res, s);
            if(isIn.first) {
                res[isIn.second].push_back(s);
            } else {
                res.push_back(vector<string> (1, s));
            }
        }
        return res;    
    }
};
