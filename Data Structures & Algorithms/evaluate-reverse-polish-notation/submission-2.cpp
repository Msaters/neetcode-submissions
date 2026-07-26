class Solution {
public:
    bool isNumber(string s) {
        return (s[0] >= '0' && s[0] <= '9' || s[0] == '-' && s.length() > 1);
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> S;
        for(string st : tokens) {
            if(isNumber(st)) {
                S.push(stoi(st));
            } else {
                int s = S.top(); S.pop();
                int f = S.top(); S.pop();

                switch(st[0]) {
                    case '+':
                        S.push(f + s);
                        break;
                    case '*':
                        S.push(f * s);
                        break;
                    case '-':
                        S.push(f - s);
                        break;
                    case '/':
                        S.push(f / s);
                        break;
                }
            }
        }

        return S.top();
    }
};
