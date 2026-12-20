// Last updated: 12/20/2026, 2:22:59 PM
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> freq;
        vector<vector<int>> bucket(nums.size()+1);
        for(int n: nums) freq[n]++;
        for(auto& f: freq) bucket[f.second].push_back(f.first);

        vector<int> res;
        for(int i = bucket.size()-1; i > 0; i--){
            for(int j: bucket[i]){
                res.push_back(j);
                if(res.size() == k){
                    return res;
                }
            }
        }

        return res;
    }
};