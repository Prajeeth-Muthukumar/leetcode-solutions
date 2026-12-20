// Last updated: 12/20/2026, 1:42:45 PM
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long preSum = nums[0], postSum = nums[0];
        for(int i = 1; i < n; i++) postSum += nums[i];

        int minIdx = 0, minAvg = INT_MAX;
        for(int i = 0; i < n; i++){
            int avg1 = preSum/(i+1);
            int avg2;

            if(n-i-1) avg2 = (postSum-preSum)/(n-i-1);
            else avg2 = 0;

            int diff = abs(avg1-avg2);

            if(diff < minAvg){
                minAvg = diff;
                minIdx = i;
            }

            if(i+1 < n) preSum += nums[i+1];
        }

        return minIdx;
    }
};