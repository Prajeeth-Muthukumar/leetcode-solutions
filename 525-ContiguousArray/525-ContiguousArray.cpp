// Last updated: 12/20/2026, 2:22:29 PM
class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> sumToIndex;
        sumToIndex[0] = -1;
        int prefixSum = 0;
        int maxLen = 0;

        for(int i = 0; i < n; i++){
            prefixSum += (nums[i] == 1)? 1:-1;

            if(sumToIndex.find(prefixSum) != sumToIndex.end()){
                maxLen = max(maxLen, i-sumToIndex[prefixSum]);
            }else{
                sumToIndex[prefixSum] = i;
            }
        }

        return maxLen;
    }
};