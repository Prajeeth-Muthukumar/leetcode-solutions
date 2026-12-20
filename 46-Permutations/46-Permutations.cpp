// Last updated: 12/20/2026, 2:26:55 PM
class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> permute(vector<int>& nums) {
        backTrack(nums, 0);
        return res;
    }

    void backTrack(vector<int>& nums, int idx){
        if(idx == nums.size()){
            res.push_back(nums);
            return;
        }

        for(int i = idx; i < nums.size(); i++){
            swap(nums[i], nums[idx]);
            backTrack(nums, idx+1);
            swap(nums[i], nums[idx]);
        }
    }
};