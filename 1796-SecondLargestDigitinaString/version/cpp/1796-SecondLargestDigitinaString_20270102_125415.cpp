// Last updated: 1/2/2027, 12:54:15 PM
1class Solution {
2public:
3    int secondHighest(string s) {
4        set<int> numbers;
5        for (char ch : s) {
6            if (isdigit(ch)) {
7                numbers.insert(ch - '0');
8            }
9        }
10
11        if (numbers.size() >= 2) {
12            return *prev(numbers.end(), 2);
13        }
14        return -1;
15    }
16};