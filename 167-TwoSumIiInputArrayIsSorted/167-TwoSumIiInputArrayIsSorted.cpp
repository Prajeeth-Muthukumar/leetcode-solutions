// Last updated: 12/20/2026, 2:24:27 PM
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0, right = numbers.size()-1;
        while(left < right){
            int sum = numbers[left]+numbers[right];

            while(left < right && sum < target){
                left++;
                sum = numbers[right]+numbers[left];
            }
            while(left < right && target < sum){
                right--;
                sum = numbers[left]+numbers[right];
            }
            if(target == sum) return {left+1, right+1};
        }
        return {};
    }
};