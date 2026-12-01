
class Solution {
public:
    long long gcd(long long a, long long b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    long long lcmCap(long long a, long long b) {
        long long g = gcd(a, b);
        long long x = a / g;

        // Avoid overflow
        if (x > 2000000001LL / b)
            return 2000000001LL;

        return x * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcmCap(a, b);
        long long bc = lcmCap(b, c);
        long long ac = lcmCap(a, c);

        long long abc = lcmCap(ab, c);

        long long low = 1, high = 2000000000LL;
        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / bc - mid / ac
                            + mid / abc;

            if (count >= n) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
