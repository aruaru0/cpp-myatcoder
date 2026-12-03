#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;

void solve()
{
    int n, m;
    cin >> n >> m;
    map<int, vector<pair<int, int>>> mp;
    rep(i, m)
    {
        int a, b, c;
        cin >> a >> b >> c;
        --a;
        --b;
        mp[c].emplace_back(a, b);
    }

    vector<ll> dp(n);
    for (auto [c, es] : mp)
    {
        vector<pair<int, ll>> ds;
        for (auto [a, b] : es)
        {
            ds.emplace_back(b, dp[a] + c);
            ds.emplace_back(a, dp[b] + c);
        }
        for (auto [v, x] : ds)
        {
            dp[v] = max(dp[v], x);
        }
    }
    ll ans = *max_element(dp.begin(), dp.end());
    cout << ans << endl;
}

int main()
{
    int T;
    cin >> T;
    rep(ti, T) solve();
    return 0;
}