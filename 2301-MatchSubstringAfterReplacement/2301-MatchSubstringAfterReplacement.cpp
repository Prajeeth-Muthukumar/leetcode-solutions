// Last updated: 12/20/2026, 1:42:34 PM
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = sub.size(), n = s.size();
        bool mp[128][128] = {};

        for(auto& mapping : mappings)
            mp[mapping[0]][mapping[1]] = true;

        for(int i = 0; i <= n-m; i++){
            int j = 0;

            while(j < m && (s[i+j] == sub[j] || mp[sub[j]][s[i+j]]))
                j++;

            if(j == m) return true;
        }

        return false;
    }
};