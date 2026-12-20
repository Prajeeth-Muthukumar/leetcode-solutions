// Last updated: 12/20/2026, 1:44:40 PM
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int maxWeight = stones[0];
        for(int stn: stones) maxWeight = max(stn, maxWeight);

        vector<int> bucket(maxWeight+1, 0);
        for(int stn: stones) bucket[stn]++;

        int first = maxWeight, second = maxWeight;
        while(first > 0){
            if(bucket[first] % 2 == 0){
                first--;
                continue;
            }

            int j = min(first-1, maxWeight);
            while(j > 0 && bucket[j] == 0) j--;

            if(j == 0) return first;

            second = j;
            bucket[first]--; bucket[second]--;
            bucket[first-second]++;
        }
        return first;
    }
};