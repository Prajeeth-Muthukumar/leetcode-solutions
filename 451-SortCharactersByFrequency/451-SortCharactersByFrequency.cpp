// Last updated: 12/20/2026, 2:22:37 PM
class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();

        unordered_map<char, int> freq;
        for(char c: s) freq[c]++;

        unordered_map<int, vector<char>> bucket;
        for(const auto& pair: freq) bucket[pair.second].push_back(pair.first);

        string res = "";
        for(int i = n; i >= 0; i--){
            if(bucket.find(i) != bucket.end()){
                for(char c: bucket[i]){
                    for(int j = 0; j < i; j++)  res += c;
                }
            }
        }
        return res;
    }
};