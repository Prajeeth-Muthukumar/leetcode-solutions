// Last updated: 12/20/2026, 2:24:23 PM
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int candidate, count = 0;

        for(int n: nums){
            if(count == 0) candidate = n;
            if(n != candidate) count--;
            else count++;
        }
        return candidate;
    }
};