// Last updated: 12/20/2026, 2:22:46 PM
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if (p.size() > s.size()) return {};

        int n = p.size();
        vector<int> pchar(26, 0), schar(26, 0);

        for (int i = 0; i < n; i++) {
            schar[s[i] - 'a']++;
            pchar[p[i] - 'a']++;
        }

        vector<int> res;
        if (schar == pchar) res.push_back(0);

        for (int j = n; j < s.size(); j++){
            schar[s[j - n] - 'a']--;
            schar[s[j] - 'a']++;

            if (schar == pchar) {
                res.push_back(j - n + 1);
            }
        }

        return res;
    }
};