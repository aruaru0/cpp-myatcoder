#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;
using P = pair<int, int>;

ll solve(vector<ll> a)
{
    ll x = 0, y = 0;
    auto calc = [&]()
    {
        x = y = 0;
        x += a[0] - a[3];
        x += a[5] - a[2];
        y += a[1] - a[4];
        y += a[2] - a[5];
    };
    auto rot = [&](int t)
    {
        rotate(a.begin(), a.begin() + t, a.end());
        calc();
    };

    calc();
    while (x < 0 || y < 0)
        rot(1);
    if (a[0] < x)
    {
        reverse(a.begin(), a.end());
        rot(4);
    }
    return x + y + max(0ll, y - a[1]);
}

int main()
{
    string s;
    int k;
    ll w;
    cin >> s >> k >> w;
    int n = s.size();

    vector<int> rot(k + 1);
    vector<ll> len(k + 1);
    vector d(k + 1, vector<ll>(6));

    rot[0] = 0;
    len[0] = 1;
    d[0][0] = 1;

    auto fv = [&](int v, int a)
    {
        return (v + a) % 6;
    };

    const ll INF = 2e18;
    auto add = [&](ll &a, ll b)
    {
        a += b;
        a = min(a, INF);
    };

    rep(ki, k)
    {
        auto &p = d[ki];
        auto &nd = d[ki + 1];

        int v = 0;
        ll l = 0;
        for (char c : s)
        {
            if (c == 'F')
            {
                rep(i, 6) add(nd[fv(v, i)], p[i]);
                v = fv(v, rot[ki]);
                l += len[ki];
            }
            if (c == 'L')
                v = fv(v, 1), l++;
            if (c == 'R')
                v = fv(v, 5), l++;
            l = min(l, INF);
        }
        rot[ki + 1] = v;
        len[ki + 1] = l;
    }

    vector<ll> a(6);
    {
        int v = 0;
        for (int ki = k - 1; ki >= 0; ki--)
        {
            for (char c : s)
            {
                if (w == 0)
                    break;
                if (c == 'F')
                {
                    if (len[ki] <= w)
                    {
                        rep(i, 6) add(a[fv(v, i)], d[ki][i]);
                        v = fv(v, rot[ki]);
                        w -= len[ki];
                    }
                    else
                    {
                        break;
                    }
                }
                if (c == 'L')
                    v = fv(v, 1), w--;
                if (c == 'R')
                    v = fv(v, 5), w--;
            }
        }
        if (w == 1)
            a[v]++;
    }

    cout << solve(a) << endl;
    return 0;
}