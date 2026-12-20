// Last updated: 12/20/2026, 2:28:13 PM
class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0, right = n-1;
        int maxArea = 0;

        while(left < right){
            int area = min(height[right], height[left])*(right-left);
            maxArea = max(maxArea, area);

            if(height[right] < height[left]) right--;
            else left++;
        }

        return maxArea;
    }
};