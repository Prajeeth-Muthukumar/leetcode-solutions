// Last updated: 12/25/2026, 7:46:30 PM
1class Solution {
2    int maxL = 0;
3    void solve(int i, const string& s, int n, unordered_set<string>& subS){
4        if(i == n){
5            maxL = max(maxL, (int)subS.size());
6            return;
7        }
8
9        for(int j = 1; j <= n-i; j++){
10            string sub = s.substr(i, j);
11            if(subS.find(sub) != subS.end()) continue;
12            subS.insert(sub);
13            solve(i+j, s, n, subS);
14            subS.erase(sub);
15        }
16    }
17public:
18    int maxUniqueSplit(string s) {
19        int n = s.length();
20        unordered_set<string> subS;
21        solve(0, s, n, subS);
22        return maxL;
23    }
24};