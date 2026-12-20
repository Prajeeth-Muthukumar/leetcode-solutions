// Last updated: 12/20/2026, 2:28:24 PM
class Solution {
public:
    string longestPalindrome(string s) {
        int resLen = 1;
        int resS = 0;

        for(int i = 0; i < s.size(); i++){
            int l = i, r = i;

            while(l >= 0 && r < s.size() && s[l] == s[r]){
                if(r-l+1 > resLen){
                    resLen = r-l+1;
                    resS = l;
                }
                l -= 1;
                r += 1;
            }

            l = i; r = i+1;
            while(l >= 0 && r < s.size() && s[l] == s[r]){
                if(r-l+1 > resLen){
                    resLen = r-l+1;
                    resS = l;
                }
                l -= 1;
                r += 1;
            }
        }
        return s.substr(resS, resLen);
    }
};