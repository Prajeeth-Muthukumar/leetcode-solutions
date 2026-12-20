// Last updated: 12/20/2026, 2:22:41 PM
class Solution {
public:
    int compress(vector<char>& chars) {
        int r = 0, w = 0, n = chars.size();

        while(r < n){
            char curr = chars[r];
            int grpCount = 0;

            while(r < n && chars[r] == curr){
                grpCount++;
                r++;
            }

            chars[w++] = curr;
            if(grpCount > 1){
                string count = to_string(grpCount);
                for(char c: count){
                    chars[w++] = c;
                }
            }
        }
        return w;
    }
};