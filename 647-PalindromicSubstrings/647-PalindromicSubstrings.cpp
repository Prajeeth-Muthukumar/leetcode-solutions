// Last updated: 12/20/2026, 2:21:57 PM
class Solution {
public:
    int countSubstrings(string s) {
        int i = 0, j = 0;
        
        int count = 0;
        for(int i = 0; i < s.size(); i++){
            int l = i, r = i;
            while(l >= 0 && r < s.size() && s[l] == s[r]){
                count++;
                l--; r++;
            }
            
            l = i, r = i+1;
            while(l >= 0 && r < s.size() && s[l] == s[r]){
                count++;
                l--; r++;
            }
        }
        return count;
    }
};