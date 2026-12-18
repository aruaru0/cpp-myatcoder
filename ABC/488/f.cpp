#include <bits/stdc++.h>
using namespace std;
#include <atcoder/all>
using namespace atcoder;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using mint = modint998244353;
using P = pair<int, int>;

int main()
{
    int m;
    cin >> m;
    int n = m * 2;
    map<P, int> mp;
    vector<int> deg(n);
    rep(i, m)
    {
        int a, b;
        cin >> a >> b;
        --a;
        --b;
        if (a > b)
            swap(a, b);
        mp[P(a, b)]++;
        deg[a]++;
        deg[b]++;
    }
    auto get = [&](int a, int b)
    {
        if (a > b)
            swap(a, b);
        return mp[P(a, b)];
    };

    mint i2 = mint(2).inv();
    vector<mint> p2(n + 1, 1);
    rep(i, n) p2[i + 1] = p2[i] * i2;

    mint sum;
    vector<mint> p(n);
    rep(i, n)
    {
        if (get(i, i))
            p[i] = 1;
        else
            p[i] = mint(1) - p2[deg[i]];
        sum += p[i];
    }
    mint ans = sum * sum;
    rep(i, n) ans -= p[i] * p[i], ans += p[i];

    for (auto [e, c] : mp)
        if (c)
        {
            auto [a, b] = e;
            if (a == b)
                continue;
            ans -= p[a] * p[b] * 2;
            mint now = 1;
            now -= mint(1) - p[a];
            now -= mint(1) - p[b];
            ans += now * 2;
        }

    cout << ans.val() << endl;
    return 0;
}