// Last updated: 12/23/2026, 1:40:08 PM
1class Solution {
2    int count = 0;
3
4    void backTrack(unordered_map<char, int>& mp){
5        for(auto& [c, freq] : mp){
6            if(freq > 0){
7                count++;
8                freq--;
9                backTrack(mp);
10                freq++;
11            }
12        }
13    }
14
15public:
16    int numTilePossibilities(string tiles) {
17        unordered_map<char, int> mp;
18
19        for(char c : tiles){
20            mp[c]++;
21        }
22
23        backTrack(mp);
24        return count;
25    }
26};