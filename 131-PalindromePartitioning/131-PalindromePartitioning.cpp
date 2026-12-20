// Last updated: 12/20/2026, 2:25:03 PM
class Solution {
    vector<vector<bool>> dp;
public:
    vector<vector<string>> partition(string s) {
        int n = s.size();
        dp.resize(n, vector<bool>(n));

        for(int l = 1; l <= n; l++){
            for(int i = 0; i <= n-l; i++){
                dp[i][i+l-1] = (s[i] == s[i+l-1]) && (((i+1) > (i+l-2)) || dp[i+1][i+l-2]);
            }
        }

        vector<vector<string>> res;
        vector<string> part;
        dfs(0, part, res, s);
        return res;
    }

    void dfs(int i, vector<string>& part, vector<vector<string>>& res, string& s){
        if(i >= s.size()){
            res.push_back(part);
            return;
        }

        for(int j = i; j < s.length(); j++){
            if(dp[i][j]){
                part.push_back(s.substr(i, j-i+1));
                dfs(j+1, part, res, s);
                part.pop_back();
            }
        }
    }
};