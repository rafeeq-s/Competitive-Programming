#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int rek(int a, int b) {
    if (a == 0 || a == b) return 1;
    return (rek(a - 1, b) + rek(a - 1, b - 1)) % mod;
}

int modInverse(int a, int m) {
    int m0 = m, t, q;
    int x0 = 0, x1 = 1;
    if (m == 1) return 0;
    while (a > 1) {
        q = a / m;
        t = m;
        m = a % m, a = t;
        t = x0;
        x0 = x1 - q * x0;
        x1 = t;
    }
    if (x1 < 0) x1 += m0;
    return x1;
}

int kom(int a, int b) {
    int c = a - b;
    int ma = max(c, b);
    int mi = min(c, b);

    int numerator = 1;
    for (int i = a; i > ma; i--) {
        numerator = (1LL * numerator * i) % mod;
    }

    int denominator = 1;
    for (int i = 1; i <= mi; i++) {
        denominator = (1LL * denominator * i) % mod;
    }

    int inverse_denominator = modInverse(denominator, mod);

    return (1LL * numerator * inverse_denominator) % mod;
}

int main() {
    int n, a, b, tot = 0;
    cin >> n >> a >> b;

    for (int i = a; i <= b; i++) {
        if (n == i || i == 0) tot += 1;
        else tot = (tot + kom(n - 1, i - 1) + kom(n - 1, i)) % mod;
    }

    cout << tot;
}
