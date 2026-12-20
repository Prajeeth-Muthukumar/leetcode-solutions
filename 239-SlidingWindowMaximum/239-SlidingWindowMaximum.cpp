// Last updated: 12/20/2026, 2:23:27 PM
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> maxLeft(n);
        vector<int> maxRight(n);

        maxLeft[0] = nums[0];
        for (int i = 1; i < n; i++) {
            if (i % k == 0) maxLeft[i] = nums[i];
            else maxLeft[i] = max(nums[i], maxLeft[i - 1]);
        }

        maxRight[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            if ((i + 1) % k == 0) maxRight[i] = nums[i];
            else maxRight[i] = max(nums[i], maxRight[i + 1]);
        }

        vector<int> res(n - k + 1);
        for (int i = 0; i <= n - k; i++) {
            res[i] = max(maxRight[i], maxLeft[i + k - 1]);
        }

        return res;
    }
};