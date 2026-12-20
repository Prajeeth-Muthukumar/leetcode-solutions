// Last updated: 12/20/2026, 2:26:22 PM
class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size(), n = t.size();
        if (m < n) return "";

        unordered_map<char, int> tcount;
        for (char c : t) tcount[c]++;

        unordered_map<char, int> scount;
        int have = 0, need = tcount.size();
        int l = 0, res = INT_MAX, start = -1;

        for (int r = 0; r < m; r++) {
            char c = s[r];
            if (tcount.count(c)) {
                scount[c]++;
                if (scount[c] == tcount[c]) have++;
            }

            while (have == need) {
                if (r - l + 1 < res) {
                    res = r - l + 1;
                    start = l;
                }

                char leftChar = s[l];
                if (tcount.count(leftChar)) {
                    if (scount[leftChar] == tcount[leftChar]) have--;
                    scount[leftChar]--;
                }
                l++;
            }
        }

        return start == -1 ? "" : s.substr(start, res);
    }
};