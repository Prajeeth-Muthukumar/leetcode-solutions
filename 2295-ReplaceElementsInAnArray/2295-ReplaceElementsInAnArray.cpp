// Last updated: 12/20/2026, 1:42:42 PM
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> idxEle;

        for(int i = 0; i < n; i++)
            idxEle[nums[i]] = i;

        for(int i = 0; i < operations.size(); i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];
            int idx = idxEle[oldVal];

            nums[idx] = newVal;
            idxEle[newVal] = idx;
            idxEle.erase(oldVal);
        }

        return nums;
    }
};