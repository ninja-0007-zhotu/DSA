class Solution {
public:
    using ll = long long;

    ll gcd(ll a, ll b) {
        while (b) {
            ll r = a % b;
            a = b;
            b = r;
        }

        return a;
    }

    ll lcm(ll a, ll b) {
        return (a / gcd(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(a, b);
        ll bc = lcm(b, c);
        ll ac = lcm(a, c);
        ll abc = lcm(ab, c);

        auto count = [&](ll x) {
            return x / a + x / b + x / c
                 - x / ab - x / bc - x / ac
                 + x / abc;
        };

        ll low = 1;
        ll high = 2e9;

        while (low < high) {
            ll mid = low + (high - low) / 2;

            if (count(mid) >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};