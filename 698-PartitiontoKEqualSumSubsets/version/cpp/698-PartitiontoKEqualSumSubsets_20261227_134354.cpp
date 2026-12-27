// Last updated: 12/27/2026, 1:43:54 PM
1class Solution {
2    bool solve(int idx, const vector<int>& nums, vector<int>& partition, const int target, const int k){
3        if(idx == nums.size()) return true;
4
5        for(int i = 0; i < k; i++){
6            if(i > 0 && partition[i] == partition[i-1])continue;
7            if(partition[i] + nums[idx] > target)continue;
8
9            partition[i] += nums[idx];
10            if(solve(idx+1, nums, partition, target, k)) return true;
11            partition[i] -= nums[idx];
12
13            if(partition[i] == 0) break;
14        }
15        return false;
16    }
17
18public:
19    bool canPartitionKSubsets(vector<int>& nums, int k) {
20        int n = nums.size();
21        if(k > n) return false;
22
23        int sum = accumulate(nums.begin(), nums.end(), 0);
24        if(sum % k != 0) return false;
25
26        int target = sum / k;
27        sort(nums.rbegin(), nums.rend());
28        if(nums[0] > target) return false;
29
30        vector<int> partition(k, 0);
31        return solve(0, nums, partition, target, k);
32    }
33};