// Last updated: 12/20/2026, 2:28:08 PM
class Solution {
public:
    string intToRoman(int num) {
        vector<pair<string, int>> roman = {{"I", 1}, {"IV", 4}, {"V", 5}, {"IX", 9}, {"X", 10}, {"XL", 40}, {"L", 50}, {"XC", 90}, {"C", 100}, {"CD", 400}, {"D", 500}, {"CM", 900}, {"M", 1000}};

        int n = roman.size();
        string s = "";
        for(int i = n-1; i >= 0; i--){
            int count = num/roman[i].second;
            for(int j = 0; j < count; j++) s += roman[i].first;
            num = num%roman[i].second;
        }
        return s;
    }
};