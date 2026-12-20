// Last updated: 12/21/2026, 12:43:29 AM
1class Solution {
2    long long sumMin(vector<int>& nums){
3        int n = nums.size();
4        stack<int> st;
5        long long ans = 0;
6
7        for(int i = 0; i <= n; i++){
8            while(!st.empty() && 
9                  (i == n || nums[st.top()] >= nums[i])){
10
11                int mid = st.top();
12                st.pop();
13
14                int left = st.empty() ? -1 : st.top();
15                int right = i;
16
17                ans += 1LL * nums[mid] * (mid-left) * (right-mid);
18            }
19
20            if(i < n) st.push(i);
21        }
22
23        return ans;
24    }
25
26    long long sumMax(vector<int>& nums){
27        int n = nums.size();
28        stack<int> st;
29        long long ans = 0;
30
31        for(int i = 0; i <= n; i++){
32            while(!st.empty() && 
33                  (i == n || nums[st.top()] <= nums[i])){
34
35                int mid = st.top();
36                st.pop();
37
38                int left = st.empty() ? -1 : st.top();
39                int right = i;
40
41                ans += 1LL * nums[mid] * (mid-left) * (right-mid);
42            }
43
44            if(i < n) st.push(i);
45        }
46
47        return ans;
48    }
49
50public:
51    long long subArrayRanges(vector<int>& nums) {
52        return sumMax(nums) - sumMin(nums);
53    }
54};