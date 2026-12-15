#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;

int main()
{
    int n;
    cin >> n;
    vector<int> p(n);
    rep(i, n) cin >> p[i];
    rep(i, n) p[i]--;

    const int D = 19;
    vector to(D, vector<int>(n));
    to[0] = p;

    rep(i, D - 1)
    {
        rep(v, n)
        {
            to[i + 1][v] = to[i][to[i][v]];
        }
    }

    vector<ll> cnt(n);
    rep(i, n) cnt[to[D - 1][i]]++;
    ll ans = 0;
    rep(i, n) ans += cnt[i] * (cnt[i] - 1) / 2;
    cout << ans << endl;
    return 0;
}