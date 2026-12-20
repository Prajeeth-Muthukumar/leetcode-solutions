// Last updated: 12/20/2026, 2:24:42 PM
class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        int i = 0;
        while(i < s.size()){
            if(s[i] == ' '){
                i++;
                continue;
            }

            string word = "";
            while(i < s.size() && isalnum(s[i])){
                word += s[i];
                i++;
            }
            words.push_back(word);
        }

        string res = "";
        for(int i = words.size()-1; i >= 0; i--){
            if(i == 0) res += words[i];
            else res += (words[i]+' ');
        }

        return res;
    }
};