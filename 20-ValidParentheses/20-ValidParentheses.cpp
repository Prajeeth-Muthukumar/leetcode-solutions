// Last updated: 12/20/2026, 2:27:41 PM
class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> match = {{')','('}, {'}','{'}, {']','['}};
        stack<char> brackets;
        for(char c: s){
            if(c == '(' || c == '{' || c == '[') brackets.push(c);
            else{
                if(!brackets.empty() && match[c] == brackets.top()) brackets.pop();
                else return false;
            }
        }

        return (brackets.empty())? true:false;
    }
};