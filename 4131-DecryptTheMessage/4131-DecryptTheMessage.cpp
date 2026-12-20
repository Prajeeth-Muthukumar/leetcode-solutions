// Last updated: 12/20/2026, 1:41:00 PM
class Solution {
public:
    string decryptMessage(string s) {
        string res;
        int n = s.size(), i = 0;

        while(i < n){
            int start = i;

            while(i < n && s[i] != '#')
                i++;

            int end = i;
            i++;

            int key = 0;

            while(i < n && s[i] != ' '){
                key = (key * 10 + (s[i] - '0')) % 26;
                i++;
            }

            for(int j = start; j < end; j++){
                res += char('a' + (s[j] - 'a' - key + 26) % 26);
            }

            if(i < n){
                res += ' ';
                i++;
            }
        }

        return res;
    }
};