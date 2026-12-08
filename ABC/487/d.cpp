#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using P = pair<int, int>;

// a-b
P add(P a, P b)
{
    a.first += b.first;
    a.second += b.second;
    return a;
}
// a-b
P sub(P a, P b)
{
    a.first -= b.first;
    a.second -= b.second;
    return a;
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<P> s(n), t(m);
    rep(i, n) cin >> s[i].first >> s[i].second;
    rep(i, m) cin >> t[i].first >> t[i].second;

    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    P a = sub(t[0], s[0]), b = sub(t.back(), s.back());

    set<P> u;
    for (P d : {a, b})
    {
        rep(i, n) u.insert(add(s[i], d));
    }
    vector<P> nt(u.begin(), u.end());
    if (t == nt)
    {
        printf("2\n");
        printf("%d %d\n", a.first, a.second);
        printf("%d %d\n", b.first, b.second);
    }
    else
    {
        cout << -1 << endl;
    }
    return 0;
}