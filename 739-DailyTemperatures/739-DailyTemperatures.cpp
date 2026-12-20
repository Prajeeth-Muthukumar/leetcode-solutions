// Last updated: 12/20/2026, 2:21:44 PM
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> stk;
        vector<int> res(n, 0);

        for(int i = 0; i < n; i++){
            while(!stk.empty() && temperatures[stk.top()] < temperatures[i]){
                int index = stk.top();
                res[index] = i - index;
                stk.pop();
            }
            stk.push(i);
        }

        return res;
    }
};