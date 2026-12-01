class Solution {
public:
 long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    long long count(long long mid, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        long long abc = lcm(ab, c);

        return mid / a + mid / b + mid / c
             - mid / ab
             - mid / bc
             - mid / ac
             + mid / abc;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 1LL * n * max({a,b,c});
        while(low < high){
            long long mid = low + (high-low)/2;

            if(count(mid,a,b,c) >= n){
                high = mid;
            }
            else{
                low = mid + 1;
            }

        }
        return low;
    }
};