// Last updated: 12/25/2026, 8:12:41 PM
1class Solution {
2    int count = 0;
3    void solve(int idx, int bit, const int n){
4        if(idx == n){
5            count++;
6            return;
7        }
8        for(int i = 0; i < n; i++){
9            int mask = (1 << i);
10            if((bit & mask) != 0) continue;
11            if((i+1) % (idx+1) != 0 && (idx+1) % (i+1) != 0) continue;
12            bit |= mask;
13            solve(idx+1, bit, n);
14            bit ^= mask;
15        }
16    }
17public:
18    int countArrangement(int n) {
19        solve(0, 0, n);
20        return count;
21    }
22};