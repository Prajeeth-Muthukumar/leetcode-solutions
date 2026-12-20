// Last updated: 12/20/2026, 2:23:19 PM
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int actualSum = n*(n+1)/2;
        int sum = 0;
        for(int num: nums) sum += num;
        return actualSum-sum;
    }
};