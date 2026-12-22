// Last updated: 12/22/2026, 8:38:40 PM
1class Solution {
2public:
3    string getPermutation(int n, int k) {
4        int fact = 1;
5        vector<int> numbers;
6        for(int i = 1; i < n; i++){
7            fact *= i;
8            numbers.push_back(i);
9        }
10        numbers.push_back(n);
11        string ans = "";
12        k = k-1;
13        while(true){
14            ans += to_string(numbers[k/fact]);
15            numbers.erase(numbers.begin()+k/fact);
16            if(!numbers.size()) break;
17            k = k%fact;
18            fact /= numbers.size();
19        }
20
21        return ans;
22    }
23};