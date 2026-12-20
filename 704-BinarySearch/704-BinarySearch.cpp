// Last updated: 12/20/2026, 2:21:27 PM
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0, r = n;

        while(l < r){
            int mid = l+(r-l)/2;
            if(target <= nums[mid]) r = mid;
            else l = mid+1;
        }

        return (l < nums.size() && nums[l] == target)?l:-1;
    }
};