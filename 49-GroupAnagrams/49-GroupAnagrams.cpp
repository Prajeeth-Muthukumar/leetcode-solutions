// Last updated: 12/20/2026, 2:26:52 PM
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> grpAnag;
        for(string s: strs){
            string copy = s;
            sort(s.begin(), s.end());
            grpAnag[s].push_back(copy);
        }

        vector<vector<string>> res;
        for(auto& lst: grpAnag){
            res.push_back(lst.second);
        }

        return res;
    }
};