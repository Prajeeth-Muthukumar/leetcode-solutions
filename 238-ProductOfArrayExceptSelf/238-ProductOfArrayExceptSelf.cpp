// Last updated: 12/20/2026, 2:23:30 PM
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> successor(n, 1);

        for(int i = n-2; i >= 0; i--) successor[i] = nums[i+1]*successor[i+1];

        int pre = 1;
        vector<int> res(n);
        for(int i = 0; i <= n-1; i++){
            res[i] = pre*successor[i];
            pre *= nums[i];
        }

        return res;
    }
};