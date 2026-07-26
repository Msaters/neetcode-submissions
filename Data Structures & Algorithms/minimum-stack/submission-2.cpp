class MinStack {
private:
    stack<int> S;
    stack<int> MS;
public:
    MinStack() {
    }
    
    void push(int val) {
       S.push(val);
       if(MS.empty()) {
            MS.push(val);
       } else {
            cout << min(MS.top(), val) << endl;
            MS.push(min(MS.top(), val));
       }
       
    }
    
    void pop() {
        MS.pop();
        S.pop();
    }
    
    int top() {
        return S.top();
    }
    
    int getMin() {
        return MS.top();
    }
};
