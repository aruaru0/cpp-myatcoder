#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;

int main()
{
    int n, k;
    cin >> n >> k;
    vector<vector<int>> to(n);
    rep(i, n - 1)
    {
        int a, b;
        cin >> a >> b;
        --a;
        --b;
        to[a].push_back(b);
        to[b].push_back(a);
    }
    vector<ll> c(n);
    rep(i, n) cin >> c[i];

    auto f = [&](auto f, int v, int p = -1) -> pair<ll, ll>
    {
        ll base = 0;
        vector<ll> d;
        for (int u : to[v])
            if (p != u)
            {
                auto [a, b] = f(f, u, v);
                base += b;
                d.push_back(b - a);
            }
        sort(d.rbegin(), d.rend());
        ll a = 0, b = -c[v], now = 0;
        rep(i, d.size())
        {
            now += d[i];
            a = max(a, now - c[v] * ((i + k) / k));
            b = max(b, now - c[v] * ((i + k + 1) / k));
        }
        return {base - a, base - b};
    };

    ll ans = f(f, 0).first;
    cout << ans << endl;
    return 0;
}