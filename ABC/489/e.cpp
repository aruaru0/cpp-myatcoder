#include <bits/stdc++.h>
using namespace std;
#include <atcoder/all>
using namespace atcoder;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> lsb(m), lsr(m);
    rep(i, n)
    {
        int l, w;
        cin >> l >> w;
        l--;
        int r = l + w;
        r %= m;
        if (l < r)
            lsb[r].push_back(l);
        else
            lsr[l].push_back(r);
    }

    ll ans = 0;
    {
        fenwick_tree<int> t(m);
        rep(r, m)
        {
            for (int l : lsr[r])
                t.add(l, 1);
            for (int l : lsb[r])
                ans += t.sum(l, m);
        }
    }
    {
        fenwick_tree<int> t(m);
        rep(r, m) t.add(r, lsr[r].size());
        rep(r, m)
        {
            for (int l : lsr[r])
                ans += t.sum(0, l + 1);
        }
    }

    cout << ans << endl;
    return 0;
}