// Last updated: 12/20/2026, 2:27:16 PM
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return;

        int i = n-1;
        while(i > 0 && nums[i] <= nums[i-1]) i--;
        
        if(i > 0){
            int j = n-1;
            while(nums[i-1] >= nums[j]) j--;

            swap(nums[j], nums[i-1]);
        }
        reverse(nums.begin()+i, nums.end());
    }
};