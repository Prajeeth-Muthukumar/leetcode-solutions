// Last updated: 12/20/2026, 2:28:01 PM
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s1 = strs[0];

        string res = "";
        for(int i = 0; i < s1.size(); i++){
            for(string s: strs){
                if(i == s.size() || s[i] != s1[i]){
                    return res;
                }
            }
            res += s1[i];
        }
        return res;
    }
};