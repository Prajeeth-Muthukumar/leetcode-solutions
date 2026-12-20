// Last updated: 12/20/2026, 2:22:05 PM
class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int n = nums.size();
        if(n < 3) return 0;
        
        sort(nums.begin(), nums.end());
        int res = 0;
        for(int i = n-1; i >= 2; i--){
            int left = 0, right = i-1;
            while(left < right){
                if(nums[i] < (nums[left]+nums[right])){
                    res += (right-left);
                    right--;
                }else{
                    left++;
                }
            }
        }

        return res;
    }
};