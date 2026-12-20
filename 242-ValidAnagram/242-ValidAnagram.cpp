// Last updated: 12/20/2026, 2:23:22 PM
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        int n = s.length();
        vector<int> count(26, 0);
        for(int i = 0; i < n; i++){
            count[s[i]-'a']++;
            count[t[i]-'a']--;
        }

        for(int val: count){
            if(val != 0) return false;
        }
        return true;
    }
};