// Last updated: 12/20/2026, 2:27:59 PM
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;

        for(int i = 0; i < n-2; i++){
            if(nums[i] > 0) break;
            if(i > 0 && nums[i-1] == nums[i]) continue;
            int target = 0-nums[i];
            int j = i+1, k = n-1;
            while(j < k){
                int sum = nums[j]+nums[k];
                if(sum == target){
                    res.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while(j < k && nums[k] == nums[k+1]) k--;
                }
                else if(sum < target) j++;
                else k--;
            }
        }

        return res;
    }
};