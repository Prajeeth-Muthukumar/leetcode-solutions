// Last updated: 12/20/2026, 2:24:00 PM
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i = 0, minLen = INT_MAX, sum = 0;
        for(int j = 0; j <= nums.size(); j++){
            while(sum >= target){
                minLen = min(minLen, j-i);
                sum -= nums[i];
                i++;
            }
            if(j != nums.size()) sum += nums[j];
        }

        return (minLen == INT_MAX)? 0:minLen;
    }
};