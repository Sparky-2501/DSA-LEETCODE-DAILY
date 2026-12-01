
class Solution {

public:
    long long gcd(long long a, long long b) {
        while (b != 0) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long lcm(long long a, long long b) { return (a / gcd(a, b)) * b; }

    int nthUglyNumber(int n, int a, int b, int c) {
        // div by a,b,c

        /*
        create loop  in range [1, 2 * 109]
        one by one check for the x/a+ x/b + x/c if sum==count
        */
        long long left = 1;
        long long right = 2000000000LL;
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        while (left < right) {

            long long mid = left + (right - left) / 2;
            long long count = mid / a + mid / b + mid / c 
                              - mid / ab - mid / bc - mid / ac 
                              + mid / abc;

            if (count >= n) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return (int)left;
    }
};
