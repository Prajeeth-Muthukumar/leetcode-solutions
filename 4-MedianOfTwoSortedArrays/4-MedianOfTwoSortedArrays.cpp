// Last updated: 12/20/2026, 2:28:30 PM
class Solution {
public:
    double findMedianSortedArrays(vector<int>& A, vector<int>& B) {
        if (A.size() > B.size())
            return findMedianSortedArrays(B, A);

        int size1 = A.size(), size2 = B.size();
        int total = size1 + size2;
        int half = (total + 1) / 2;
        int l = 0, r = size1;
        while (l <= r) {
            int i = l + (r - l) / 2;
            int j = half - i;

            int Aright = (i < size1) ? A[i] : INT_MAX;
            int Aleft = (i > 0) ? A[i - 1] : INT_MIN;

            int Bright = (j < size2) ? B[j] : INT_MAX;
            int Bleft = (j > 0) ? B[j - 1] : INT_MIN;

            if (Aright >= Bleft && Aleft <= Bright) {
                if (total % 2 != 0) {
                    return max(Aleft, Bleft);
                } else {
                    return ((double)max(Aleft, Bleft) +min(Aright, Bright)) / 2.0;
                }
            } else if (Aleft > Bright) {
                r = i - 1;
            } else {
                l = i + 1;
            }
        }
        return 0;
    }
};