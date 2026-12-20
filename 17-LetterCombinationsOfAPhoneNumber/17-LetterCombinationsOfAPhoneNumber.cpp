// Last updated: 12/20/2026, 2:27:48 PM
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};

        vector<string> res = {""};
        vector<string> charMap = {"", "", "abc", "def", "ghi", "jlk", "mno", "pqrs", "tuv", "wxyz"};

        for(char digit: digits){
            vector<string> tmp;
            for(string &curStr: res){
                for(char c: charMap[digit-'0']){
                    tmp.push_back(curStr+c);
                }
            }
            res = tmp;
        }
        return res;
    }
};