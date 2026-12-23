// Last updated: 12/23/2026, 12:20:48 PM
1class Solution {
2    void backTrack(string& s, int i, vector<string>& res){
3        if(i == s.length()){
4            res.push_back(s);
5            return;
6        }
7        backTrack(s, i+1, res);
8        if(!isdigit(s[i])){
9            if(islower(s[i])){
10                s[i] -= 32;
11                backTrack(s, i+1, res);
12                s[i] += 32;
13            }else{
14                s[i] += 32;
15                backTrack(s, i+1, res);
16                s[i] -= 32;
17            }
18        }
19    }
20public:
21    vector<string> letterCasePermutation(string s) {
22        vector<string> res;
23        backTrack(s, 0, res);
24        return res;
25    }
26};