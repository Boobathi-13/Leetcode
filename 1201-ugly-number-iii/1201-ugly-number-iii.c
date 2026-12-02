typedef long long ll;

// Greatest Common Divisor
ll gcd(ll a, ll b) {
    while (b != 0) {
        ll temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

// Least Common Multiple
ll lcm(ll a, ll b) {
    return (a / gcd(a, b)) * b;
}

// Count numbers divisible by at least one of a, b, c
ll countUgly(ll x, ll a, ll b, ll c) {

    ll ab = lcm(a, b);
    ll bc = lcm(b, c);
    ll ac = lcm(a, c);

    ll abc = lcm(ab, c);

    return x / a
         + x / b
         + x / c
         - x / ab
         - x / bc
         - x / ac
         + x / abc;
}

int nthUglyNumber(int n, int a, int b, int c) {
    ll low = 1;
    ll high = 2000000000LL;

    while (low < high) {

        ll mid = low + (high - low) / 2;

        if (countUgly(mid, a, b, c) >= n) {
            high = mid;
        }
        else {
            low = mid + 1;
        }
    }

    return (int)low;
}