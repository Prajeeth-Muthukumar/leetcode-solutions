// Last updated: 12/20/2026, 2:24:35 PM
class MinStack {
    stack<long> stk;
    long minVal = INT_MAX;
public:
    MinStack() {}
    
    void push(int value) {
        if(stk.empty()){
            stk.push(0);
            minVal = value;
        }else{
            stk.push(value-minVal);
            if(value < minVal) minVal = value;
        }
    }
    
    void pop() {
        if(stk.empty()) return;
        long val = stk.top();
        stk.pop();
        if(val < 0) minVal = minVal-val;
    }
    
    int top() {
        long top = stk.top();
        return (top > 0)? (int)(top+minVal):(int)minVal;
    }
    
    int getMin() {
        return (int)minVal;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */