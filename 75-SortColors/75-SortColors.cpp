// Last updated: 12/20/2026, 2:26:24 PM
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n =nums.size();
        int low = 0, mid = 0, high = n-1;

        while(mid <= high){
            if(nums[mid] == 0){
                swap(nums[mid], nums[low]);
                low++;
                mid++;
            }else if(nums[mid] == 1) mid++;
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};