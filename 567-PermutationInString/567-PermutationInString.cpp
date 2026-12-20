// Last updated: 12/20/2026, 2:22:10 PM
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s2.size();
        int n = s1.size();
        if(n > m) return false;

        vector<int> s1Count(26, 0);
        vector<int> s2Count(26, 0);
        for(int i = 0; i < n; i++){
            s1Count[s1[i]-'a']++;
            s2Count[s2[i]-'a']++;
        }
        
        if(s1Count == s2Count) return true;
        for(int i = n; i < m; i++){
            s2Count[s2[i-n]-'a']--;
            s2Count[s2[i]-'a']++;

            if(s1Count == s2Count) return true;
        }

        return false;
    }
};