// Last updated: 12/22/2026, 4:48:36 PM
1class Solution {
2    bool checkPali(int left, int right, const string& s){
3        while(left < right){
4            if(s[left] != s[right]) return false;
5            left++;
6            right--;
7        }
8        return true;
9    }
10
11    void backTrack(int idx, const string& s, vector<string>& curr, vector<vector<string>>& res){
12        if(idx == s.size()){
13            res.push_back(curr);
14            return;
15        }
16
17        for(int i = idx; i < s.size(); i++){
18            if(checkPali(idx, i, s)){
19                curr.push_back(s.substr(idx, i-idx+1));
20                backTrack(i+1, s, curr, res);
21                curr.pop_back();
22            }
23        }
24    }
25
26public:
27    vector<vector<string>> partition(string s){
28        vector<vector<string>> res;
29        vector<string> curr;
30
31        backTrack(0, s, curr, res);
32
33        return res;
34    }
35};