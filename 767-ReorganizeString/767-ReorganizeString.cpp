// Last updated: 12/20/2026, 2:21:37 PM
class Solution {
public:
    string reorganizeString(string s) {
        int n = s.size();

        vector<int> freq(26, 0);
        int maxf = 0, maxI = -1;
        for(char c: s){
            int index = c-'a';
            freq[index]++;

            if(freq[index] > maxf){
                maxf = freq[index];
                maxI = index;
            }
        }

        if(maxf > (n+1)/2) return "";

        string res(n, ' ');
        int idx = 0;
        while(freq[maxI] > 0){
            res[idx] = (char)('a'+maxI);
            freq[maxI]--;
            idx += 2;
        }


        for(int i = 0; i < 26; i++){
            while(freq[i] > 0){
                if(idx >= n) idx = 1;
                res[idx] = (char)('a'+i);
                idx += 2;
                freq[i]--;
            }
        }

        return res;
    }
};