// Last updated: 12/20/2026, 2:25:18 PM
class Solution {
public:
    unordered_map<string, int> dist;
    vector<vector<string>> res;
    string start;

    void dfs(string word, vector<string>& path){

        if(word == start){
            reverse(path.begin(), path.end());
            res.push_back(path);
            reverse(path.begin(), path.end());
            return;
        }

        int steps = dist[word];

        for(int i = 0; i < word.size(); i++){
            char original = word[i];

            for(char c = 'a'; c <= 'z'; c++){
                if(c == original) continue;

                word[i] = c;

                if(dist.count(word) &&
                   dist[word] == steps - 1){

                    path.push_back(word);

                    dfs(word, path);

                    path.pop_back();
                }
            }

            word[i] = original;
        }
    }

    vector<vector<string>> findLadders(
        string beginWord,
        string endWord,
        vector<string>& wordList
    ){
        dist.clear();
        res.clear();

        unordered_set<string> st(
            wordList.begin(), wordList.end()
        );

        if(!st.count(endWord)) return {};

        start = beginWord;

        queue<string> q;
        q.push(beginWord);

        dist[beginWord] = 0;
        st.erase(beginWord);

        // Phase 1: BFS
        while(!q.empty()){
            string word = q.front();
            q.pop();

            int steps = dist[word];

            if(word == endWord) break;

            for(int i = 0; i < word.size(); i++){
                char original = word[i];

                for(char c = 'a'; c <= 'z'; c++){
                    if(c == original) continue;

                    word[i] = c;

                    if(st.count(word)){
                        q.push(word);
                        st.erase(word);

                        dist[word] = steps + 1;
                    }
                }

                word[i] = original;
            }
        }

        // Phase 2: DFS Backtracking
        if(dist.count(endWord)){
            vector<string> path = {endWord};
            dfs(endWord, path);
        }

        return res;
    }
};