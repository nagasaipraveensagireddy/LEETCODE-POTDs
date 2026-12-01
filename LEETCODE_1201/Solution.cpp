class Solution {
public:
    long long countUglyNums(long long x, int a, int b, int c,
                       long long ab, long long bc, long long ac, long long abc){
        return x / a + x / b + x / c 
               -(x / ab + x / bc + x / ac) + x / abc; 
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(1LL * a, 1LL * b);
        long long ac = lcm(1LL * a, 1LL * c);
        long long bc = lcm(1LL * b, 1LL * c);
        long long abc = lcm(1LL * a, 1LL * bc);
        long long x = (__int128)n * abc/ countUglyNums(abc, a, b, c, ab, bc, ac, abc);
        x = max({
            (x / a) * a,
            (x / b) * b,
            (x / c) * c
        });
        long long cnt = countUglyNums(x, a, b, c, ab, bc, ac, abc);
        while(cnt < n){
            long long nextA = x - (x % a) + a;
            long long nextB = x - (x % b) + b;
            long long nextC = x - (x % c) + c;
            x = min({nextA, nextB, nextC});
            cnt++;
        }
        while(cnt > n){
            x--;
            long long prevA = (x / a) * a;
            long long prevB = (x / b) * b;
            long long prevC = (x / c) * c;
            x = max({prevA, prevB, prevC});
            cnt--;
        }
        return x;
    }
};