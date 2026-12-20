// Last updated: 12/20/2026, 2:22:43 PM
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int> res;
        for(int i = 0; i < n; i++){
            int index = abs(nums[i])-1;
            if(nums[index] < 0) res.push_back(abs(nums[i]));
            else nums[index] = -nums[index];
        }

        return res;
    }
};