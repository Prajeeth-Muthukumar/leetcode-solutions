// Last updated: 12/20/2026, 2:24:59 PM
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int res = 0;
        for(int n: nums){
            res ^= n;
        }
        return res;
    }
};