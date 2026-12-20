// Last updated: 12/20/2026, 1:41:16 PM
class Solution {
public:
    int firstMatchingIndex(string s) {
        int left = 0, right = s.size()-1;
        while(left <= right){
            if(s[left] == s[right]) return left;
            left++; right--;
        }
        return -1;
    }
};