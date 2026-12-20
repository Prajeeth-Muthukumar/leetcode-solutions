// Last updated: 12/20/2026, 2:23:02 PM
class Solution {
public:
    bool vowel(char c){
        c = tolower(c);
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') return true;
        return false;
    }
    string reverseVowels(string s) {
        vector<char> vowels;
        for(char c: s){
            if(vowel(c)) vowels.push_back(c);
        }
        
        reverse(vowels.begin(), vowels.end());
        int i = 0, j = 0;
        while(j < vowels.size()){
            if(vowel(s[i])){
                s[i] = vowels[j];
                j++;
            }
            i++;
        }
        return s;
    }
};