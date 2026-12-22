// Last updated: 12/22/2026, 1:10:08 PM
1class Solution {
2    bool backTrack(int n, vector<vector<char>>& board,
3                   vector<int>& rowChck, vector<int>& colChck,
4                   vector<int>& boxChck) {
5
6        for(int row = 0; row < n; row++){
7            for(int col = 0; col < n; col++){
8
9                if(board[row][col] != '.') continue;
10
11                int boxIdx = (row/3)*3 + (col/3);
12
13                for(int num = 0; num < 9; num++){
14                    int mask = 1 << num;
15
16                    if((rowChck[row] | colChck[col] |
17                        boxChck[boxIdx]) & mask)
18                        continue;
19
20                    board[row][col] = '1' + num;
21
22                    rowChck[row] |= mask;
23                    colChck[col] |= mask;
24                    boxChck[boxIdx] |= mask;
25
26                    if(backTrack(n, board, rowChck,
27                                 colChck, boxChck))
28                        return true;
29
30                    board[row][col] = '.';
31
32                    rowChck[row] ^= mask;
33                    colChck[col] ^= mask;
34                    boxChck[boxIdx] ^= mask;
35                }
36
37                return false;
38            }
39        }
40
41        return true;
42    }
43
44public:
45    void solveSudoku(vector<vector<char>>& board) {
46        int n = board.size();
47
48        vector<int> rowChck(n, 0), colChck(n, 0),
49                    boxChck(n, 0);
50
51        for(int row = 0; row < n; row++){
52            for(int col = 0; col < n; col++){
53                if(board[row][col] == '.') continue;
54
55                int num = board[row][col] - '1';
56
57                rowChck[row] |= (1 << num);
58                colChck[col] |= (1 << num);
59
60                int boxIdx = (row/3)*3 + (col/3);
61                boxChck[boxIdx] |= (1 << num);
62            }
63        }
64
65        backTrack(n, board, rowChck, colChck, boxChck);
66    }
67};