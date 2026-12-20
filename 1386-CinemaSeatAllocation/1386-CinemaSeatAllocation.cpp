// Last updated: 12/20/2026, 1:43:51 PM
class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, int> rowBit;

        int left   = 0b00001111;
        int middle = 0b00111100;
        int right  = 0b11110000;

        for (const auto& row : reservedSeats) {
            int seat = row[1];
            if (seat >= 2 && seat <= 9) {
                rowBit[row[0]] |= (1 << (seat - 2));
            }
        }

        int res = (n - rowBit.size()) * 2;
        for (const auto& [row, mask] : rowBit) {
            bool canLeft   = (mask & left) == 0;
            bool canRight  = (mask & right) == 0;
            bool canMiddle = (mask & middle) == 0;

            if (canLeft && canRight) {
                res += 2;
            } else if (canLeft || canRight || canMiddle) {
                res += 1;
            }
        }

        return res;
    }
};