// Last updated: 12/20/2026, 2:28:33 PM
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int i = 0, res = 0;
        vector<int> chr(128, 0);

        for (int j = 0; j < n; j++) {
            while (chr[s[j]] != 0) {
                chr[s[i]]--;
                i++;
            }
            chr[s[j]]++;
            res = max(res, j - i + 1);
        }

        return res;
    }
};