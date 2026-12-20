// Last updated: 12/20/2026, 1:43:33 PM
class Solution {
public:
    int reinitializePermutation(int n) {
        int curr = 1;
        int steps = 0;

        while(steps == 0 || curr != 1){
            if(curr%2 == 0){
                curr = curr/2;
            }else{
                curr = (n/2)+((curr-1)/2);
            }steps++;
        }
        return steps;
    }
};