// Last updated: 12/20/2026, 2:25:19 PM
class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size()-1;
        while(right > left){
            while(left < right && !isalnum(s[left])) left++;
            while(left < right && !isalnum(s[right])) right--;

            if(tolower(s[right]) != tolower(s[left])) return false;
            left++;
            right--;
        }
        return true;
    }
};