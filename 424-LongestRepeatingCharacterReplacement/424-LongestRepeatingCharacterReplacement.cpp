// Last updated: 12/20/2026, 2:22:49 PM
class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxFreq = 0, res = 0;
        unordered_map<char, int> freq;

        int i = 0;
        int n = s.size();
        for(int j = 0; j < n; j++){
            freq[s[j]]++;
            maxFreq = max(maxFreq, freq[s[j]]);

            while(k < (j-i+1)-maxFreq){
                freq[s[i]]--;
                i++;
            }
            res = max(res, (j-i+1));
        }
        return res;
    }
};