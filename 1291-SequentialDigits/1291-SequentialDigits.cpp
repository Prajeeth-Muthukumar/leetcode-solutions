// Last updated: 12/20/2026, 1:44:35 PM
class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        string masterS = "123456789";
        vector<int> res;
        for(int length = 2; length < 10; length++){
            for(int i = 0; i < 10-length; i++){
                int num = stoi(masterS.substr(i, length));
                if(num >= low && num <= high) res.push_back(num);
            }
        }
        return res;
    }
};