// Last updated: 12/20/2026, 2:24:44 PM
class Solution {
    stack<int> stk;
    unordered_set<char> op = {'+', '-', '*', '/'};
public:
    int evalRPN(vector<string>& tokens) {
        for(auto s: tokens){
            if(op.count(s[0]) && s.length() == 1){
                int num1 = stk.top();
                stk.pop();
                int num2 = stk.top();
                stk.pop();
                int res;
                if(s[0] == '+') res = num1+num2;
                if(s[0] == '-') res = num2-num1;
                if(s[0] == '*') res = num1*num2;
                if(s[0] == '/') res = num2/num1;
                stk.push(res);
            }else stk.push(stoi(s));
        }
        return stk.top();
    }
};