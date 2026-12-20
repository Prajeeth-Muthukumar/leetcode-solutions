// Last updated: 12/20/2026, 2:21:54 PM
class Solution {
private:
    int countPairsWithDistanceLessThanOrEqual(const std::vector<int>& nums, int mid) {
        int count = 0;
        int left = 0;
        int n = nums.size();

        for (int right = 0; right < n; ++right) {
            while (nums[right] - nums[left] > mid) {
                left++;
            }
            count += (right - left);
        }
        return count;
    }

public:
    int smallestDistancePair(std::vector<int>& nums, int k) {
        std::sort(nums.begin(), nums.end());

        int low = 0;
        int high = nums.back() - nums.front();

        while (low < high) {
            int mid = low + (high - low) / 2;

            int count = countPairsWithDistanceLessThanOrEqual(nums, mid);

            if (count >= k) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};