class Solution {
public:
    bool isValid(string s) {
        stack<char> par;

        for(char c : s) {
            if(c == '(' || c== '[' || c == '{') {
                par.push(c);
            }

            if(c == ')') {
                if(par.empty()) return false;
                if(par.top() != '(') return false;
                par.pop();
            }

            if(c == ']') {
                if(par.empty()) return false;
                if(par.top() != '[' || par.empty()) return false;
                par.pop();
            }

            if(c == '}') {
                if(par.empty()) return false;
                if(par.top() != '{' || par.empty()) return false;
                par.pop();
            }
        }
        if(!par.empty()) return false;
        return true;
    }
};
