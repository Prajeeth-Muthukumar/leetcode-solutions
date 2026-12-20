// Last updated: 12/20/2026, 2:22:14 PM
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> mp;
        mp[0] = 1;
        int sum = 0, res = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];

            int target = sum-k;
            if(mp.find(target) != mp.end()) res += mp[target];
            mp[sum]++;
        }
        return res;
    }
};