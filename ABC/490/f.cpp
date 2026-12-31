#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

void chmin(int &a, int b) { a = min(a, b); }

int main()
{
    int n, k;
    cin >> n >> k;
    int m = 8;
    vector<int> d(n), e(n);
    rep(i, n) cin >> d[i];
    rep(i, n)
    {
        int b;
        cin >> b;
        d[i] = (b - d[i] + m) % m;
    }
    rep(i, n) e[i] = (d[(i + 1) % n] - d[i] + m) % m;

    int g = gcd(n, k);
    const int INF = 1001001001;
    vector c(g, vector<int>(m, INF));
    rep(si, g)
    {
        rep(sp, m)
        {
            int i = si, p = sp;
            int tot = 0, r = 0;
            rep(j, n / g)
            {
                int x = (e[i] + p) % m;
                tot += x;
                if (i + k >= n)
                    r = (r + x) % m;
                i = (i + k) % n;
                p = x;
            }
            if (p != sp)
            {
                cout << -1 << endl;
                return 0;
            }
            chmin(c[si][r], tot);
        }
    }

    vector<int> dp(m, INF);
    dp[0] = 0;
    rep(i, g)
    {
        vector<int> old(m, INF);
        swap(dp, old);
        rep(j, m)
        {
            rep(k, m)
            {
                chmin(dp[(j + k) % m], old[j] + c[i][k]);
            }
        }
    }
    int ans = dp[d[0]];
    if (ans == INF)
        ans = -1;
    cout << ans << endl;
    return 0;
}