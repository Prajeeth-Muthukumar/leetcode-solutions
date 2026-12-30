// Last updated: 12/30/2026, 1:22:00 PM
1
2class Solution {
3    int ans = 0;
4
5    void solve(int idx, int currScore, vector<string>& words,vector<int>& freq, vector<int>& score) {
6
7        if(idx == words.size()) {
8            ans = max(ans, currScore);
9            return;
10        }
11        solve(idx + 1, currScore, words, freq, score);
12        int wordScore = 0;
13        bool valid = true;
14
15        for(char ch : words[idx]) {
16            int c = ch - 'a';
17
18            freq[c]--;
19            wordScore += score[c];
20
21            if(freq[c] < 0) {
22                valid = false;
23            }
24        }
25        if(valid) {
26            solve(idx + 1, currScore + wordScore,
27                  words, freq, score);
28        }
29        for(char ch : words[idx]) {
30            freq[ch - 'a']++;
31        }
32    }
33
34public:
35    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
36        vector<int> freq(26, 0);
37        for(char ch : letters) {
38            freq[ch - 'a']++;
39        }
40
41        ans = 0;
42        solve(0, 0, words, freq, score);
43        return ans;
44    }
45};
46