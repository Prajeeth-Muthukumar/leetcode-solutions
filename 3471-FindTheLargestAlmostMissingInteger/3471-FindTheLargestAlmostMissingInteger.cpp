// Last updated: 12/20/2026, 1:41:54 PM
class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        if(nums.size() == k) return *max_element(nums.begin(), nums.end());

        vector<int> count(51, 0);
        for(int i: nums) count[i]++;
        if(k == 1){
            for(int j = 50; j >= 0; j--){
                if(count[j] == 1) return j;
            }
            return -1;
        }

        int res = -1;
        if(count[nums[0]] == 1) res = max(res, nums[0]);
        if(count[nums.back()] == 1) res = max(res, nums.back());

        return res;
    }
};