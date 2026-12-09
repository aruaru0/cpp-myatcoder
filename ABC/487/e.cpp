#include <bits/stdc++.h>
using namespace std;
#include <atcoder/all>
using namespace atcoder;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;
using mint = modint998244353;

ll solve()
{
    ll a, b, k;
    cin >> a >> b >> k;

    const int S = 20;
    ll ra = 9 % a, rb = 9 % b;
    rep(i, S)
    {
        if (ra == 0 && rb != 0)
        {
            k--;
            if (k == 0)
                return i;
        }
        ra = (ra * 10 + 9) % a;
        rb = (rb * 10 + 9) % b;
    }

    auto f = [&](ll r, ll m) -> pair<ll, ll>
    {
        ll sr = r, c = 0, x = -1;
        while (1)
        {
            if (r == 0)
                x = c;
            r = (r * 10 + 9) % m;
            c++;
            if (r == sr)
                break;
        }
        return {c, x};
    };

    auto [ca, xa] = f(ra, a);
    auto [cb, xb] = f(rb, b);

    if (xa == -1)
        return -1;
    ll g = gcd(ca, cb);
    if (xb == -1 || xa % g != xb % g)
    {
        return S + (k - 1) * ca + xa;
    }

    ll l = lcm(ca, cb);
    ll num = l / ca - 1;
    if (num == 0)
        return -1;
    ll t = (k - 1) / num;
    ll ans = S + t * l;
    k -= num * t;
    for (ll i = xa;; i += ca)
    {
        if (i % cb == xb)
            continue;
        k--;
        if (k == 0)
            return ans + i;
    }
}

int main()
{
    ll w = solve();
    if (w == -1)
        cout << -1 << endl;
    else
        cout << (mint(10).pow(w + 1) - 1).val() << endl;
    return 0;
}