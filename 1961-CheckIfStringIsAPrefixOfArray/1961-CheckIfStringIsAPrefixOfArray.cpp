// Last updated: 12/20/2026, 1:43:15 PM
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = 0, n = s.size();

        for(auto& word : words){
            for(char ch : word){
                if(k == n || s[k] != ch)
                    return false;

                k++;
            }

            if(k == n) return true;
        }

        return false;
    }
};