// Last updated: 12/24/2026, 9:27:36 PM
1class Solution {
2    void solve(string ip, int idx, int dots, const string& s, int n, vector<string>& res){
3
4        if(dots == 0 || idx == n){
5            if(dots == 0 && idx == n) res.push_back(ip);
6            return;
7        }
8
9        for(int i = 1; i <= 3; i++){
10            if(idx + i > n) break;
11            if(i > 1 && s[idx] == '0') break;
12
13            string num = s.substr(idx, i);
14            if(stoi(num) > 255) break;
15
16            if(dots > 1) solve(ip + num + ".", idx+i, dots-1, s, n, res);
17            else solve(ip + num, idx+i, dots-1, s, n, res);
18        }
19    }
20
21public:
22    vector<string> restoreIpAddresses(string s) {
23        int n = s.length();
24        if(n < 4 || n > 12) return {};
25
26        vector<string> res;
27        solve("", 0, 4, s, n, res);
28        return res;
29    }
30};