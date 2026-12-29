#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main()
{
    int n, m, y;
    cin >> n >> m >> y;
    vector<int> p(8);
    rep(i, 8) cin >> p[i];
    vector<vector<pair<int, int>>> g(n);
    rep(i, m)
    {
        int a, b, c;
        cin >> a >> b >> c;
        --a;
        --b;
        --c;
        g[a].emplace_back(b, c);
        g[b].emplace_back(a, c);
    }

    const int INF = 1001001001;
    int ans = INF;
    rep(s, 1 << 8)
    {
        int tot = 0;
        rep(i, 8) if (s >> i & 1) tot += p[i];
        if (tot > y)
            continue;

        vector<int> dist(n, INF);
        queue<int> q;
        dist[0] = 0;
        q.push(0);
        while (q.size())
        {
            int v = q.front();
            q.pop();
            for (auto [to, c] : g[v])
            {
                if (~s >> c & 1)
                    continue;
                if (dist[to] != INF)
                    continue;
                dist[to] = dist[v] + 1;
                q.push(to);
            }
        }
        ans = min(ans, dist[n - 1]);
    }

    if (ans == INF)
        ans = -1;
    cout << ans << endl;
    return 0;
}