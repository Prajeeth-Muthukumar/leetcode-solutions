// Last updated: 12/20/2026, 1:41:05 PM
class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        if(numChildren == 0) return 0;
        int time = -5; numChildren++;
        while(numAdults >= 4 && numChildren >= 8){
            numAdults -= 4; numChildren -= 8;
            time += 5;
        }

        if(numChildren == 0) return time;
        if(numAdults < 4){
            numChildren -= (8+(4-numAdults));
            time += 5;
        }

        while(numChildren > 0){
            numChildren -= 12;
            time += 5;
        }
        return time;
    }
};