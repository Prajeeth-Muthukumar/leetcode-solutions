// Last updated: 12/20/2026, 2:22:32 PM
class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> sumToIndex;
        sumToIndex[0] = -1;
        int sum = 0, res = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];

            int rem = sum%k;
            if(sumToIndex.find(rem) != sumToIndex.end()){
                if(i-sumToIndex[rem] >= 2) return true;
            }else sumToIndex[rem] = i;
        }
        return false;
    }
};