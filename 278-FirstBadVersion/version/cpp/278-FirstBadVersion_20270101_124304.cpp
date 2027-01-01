// Last updated: 1/1/2027, 12:43:04 PM
1class Solution {
2public:
3    int firstBadVersion(int n) {
4        int low = 1, high = n;
5        while (low < high) {
6            int mid = low + (high - low) / 2;
7            if (isBadVersion(mid)) high = mid; 
8            else low = mid + 1;
9        }
10        return low;
11    }
12};