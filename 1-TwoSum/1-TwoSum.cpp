// Last updated: 12/20/2026, 2:28:37 PM
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> remSum;

        for(int i = 0; i < n; i++){
            int rem = target-nums[i];
            if(remSum.find(rem) != remSum.end()){
                return {i, remSum[rem]};
            }
            remSum[nums[i]] = i;
        }
        return {};
    }
};