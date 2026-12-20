// Last updated: 12/20/2026, 2:21:21 PM
class Solution {
public:
    string customSortString(string order, string s) {
        string res = "";

        vector<int> charFreq(26, 0);
        for(char c: s) charFreq[c-'a']++;

        for(char c: order){
            int& freq = charFreq[c-'a'];
            while(freq > 0){
                res += c;
                freq--;
            }
        }

        for(int i = 0; i < 26; i++){
            int& freq = charFreq[i];
            while(freq > 0){
                res += (char)('a'+i);
                freq--;
            }
        }

        return res;
    }
};