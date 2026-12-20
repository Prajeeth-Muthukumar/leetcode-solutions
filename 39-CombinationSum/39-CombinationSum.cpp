// Last updated: 12/20/2026, 2:27:09 PM
class Solution {
    vector<vector<int>> res;
    void backTrack(int i, int target, vector<int>& temp, const vector<int>& candidates, int n){
        if(i == n){
            if(target == 0) res.push_back(temp);
            return;
        }
        if(candidates[i] <= target){
            temp.push_back(candidates[i]);
            backTrack(i, target-candidates[i], temp, candidates, n);
            temp.pop_back();
        }
        backTrack(i+1, target, temp, candidates, n);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> temp;
        int n = candidates.size();
        backTrack(0, target, temp, candidates, n);
        return res;
    }
};