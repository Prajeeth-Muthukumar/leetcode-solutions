// Last updated: 12/20/2026, 1:44:38 PM
class Solution {
public:
    string smallestSubsequence(string s) {
        string res = "";
        unordered_map<char, int> lastPos;
        vector<bool> seen(26, false);

        for(int i = 0; i < s.length(); i++) lastPos[s[i]] = i;
        for(int i = 0; i < s.length(); i++){
            if(seen[s[i]-'a']) continue;

            while(!res.empty() && res.back() > s[i] && lastPos[res.back()] > i){
                seen[res.back()-'a'] = false;
                res.pop_back();
            }

            res.push_back(s[i]);
            seen[s[i]-'a'] = true;
        }
        return res;
    }
};