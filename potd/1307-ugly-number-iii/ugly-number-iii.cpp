class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 0, r = 2e9;
        long long ab = lcm(1LL * a, 1LL * b);
        long long bc = lcm(1LL * b, 1LL * c);
        long long ca = lcm(1LL * c, 1LL * a);
        long long abc = lcm(lcm(1LL * a, 1LL * b), 1LL * c);
        while(l <= r) {
            long long mid = (l + r) / 2;
            long long cnt = mid / a + mid / b + mid / c;
            cnt = cnt - mid / ab - mid / bc - mid / ca;
            cnt += mid / abc;
            if(cnt >= n) r = mid - 1;
            else l = mid + 1;
        }
        return l;
    }
};