class Solution {
public:

    char toLower(char a) {
        if(a >= 'a' && a <= 'z' || a >= '0' && a <= '9') return a;
        else return (a - 'A') + 'a';
    }

    bool isAlphanumeric(char a) {
        return (!((a >= 'a' && a <= 'z') || (a >= 'A' && a <= 'Z') || (a >= '0' && a <= '9')));
    }

    bool isPalindrome(string s) {
        int l = 0; int r = s.length() - 1;
        while(l < r) {
            while(isAlphanumeric(s[l])) l++;
            while(isAlphanumeric(s[r])) r--;
            if(l < r) {
                if(toLower(s[l]) != toLower(s[r])) return false;
            }
            l++; r--;
        }
        return true;
      }  
};
