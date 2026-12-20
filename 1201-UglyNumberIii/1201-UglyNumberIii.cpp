// Last updated: 12/20/2026, 1:44:24 PM
class Solution {
public:
    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        long long l = 1, r = 2000000000LL;

        while (l < r) {

            long long mid = l + (r - l) / 2;

            long long count = mid / a
                            + mid / b
                            + mid / c
                            - mid / ab
                            - mid / bc
                            - mid / ac
                            + mid / abc;

            if (count >= n)
                r = mid;
            else
                l = mid + 1;
        }

        return l;
    }
};