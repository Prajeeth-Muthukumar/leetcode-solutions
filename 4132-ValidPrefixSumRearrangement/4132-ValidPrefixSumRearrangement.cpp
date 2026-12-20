// Last updated: 12/20/2026, 1:40:59 PM
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(nums.begin(), nums.end());

        long long prefix = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++){
            prefix += nums[i];

            if(prefix == k){
                if(i == n-1) return {};

                if(nums[i] != nums[n-1]){
                    swap(nums[i], nums[n-1]);
                }
                else if(nums[0] != nums[i+1]){
                    swap(nums[0], nums[i+1]);
                }
                else{
                    return {};
                }

                return nums;
            }
        }

        return nums;
    }
};