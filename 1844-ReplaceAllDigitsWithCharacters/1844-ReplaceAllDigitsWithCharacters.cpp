// Last updated: 12/20/2026, 1:43:32 PM
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 1; i < n; i += 2) s[i] = (char)(s[i-1]+(s[i]-'0'));
        return s;
    }
};