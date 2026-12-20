// Last updated: 12/20/2026, 1:43:01 PM
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), count = 0;

        for(int i = 0; i < n; i++){
            if(hamsters[i] != 'H') continue;
            if(i > 0 && hamsters[i-1] == 'B')
                continue;

            if(i+1 < n && hamsters[i+1] == '.'){
                hamsters[i+1] = 'B';
                count++;
            }

            else if(i > 0 && hamsters[i-1] == '.'){
                hamsters[i-1] = 'B';
                count++;
            }

            else return -1;
        }

        return count;
    }
};