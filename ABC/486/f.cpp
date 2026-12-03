#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;

const ll INF = 2e18;
ll f(ll l, ll r)
{
    ll a = l + r - 1, b = r - l;
    if (b % 2)
        a /= 2;
    else
        b /= 2;
    if (b && INF / b < a)
        return INF;
    return a * b;
}

using vp = vector<pair<ll, ll>>;
ll solve(int n, ll m, vp ab)
{
    sort(ab.rbegin(), ab.rend());

    ll ans = 0;
    auto judge = [&](ll w)
    {
        ll rem = m;
        vector<pair<ll, ll>> s;
        for (auto [a, b] : ab)
        {
            ll r = min(a + b, a + w);
            ll pr = a;
            while (s.size() && s.back().first <= r)
            {
                auto [nl, nr] = s.back();
                s.pop_back();
                rem -= f(pr - a, nl - a);
                if (rem < 0)
                    return false;
                r += nr - nl;
                r = min(r, a + w);
                pr = nr;
                if (r <= nr)
                {
                    r = nr;
                    break;
                }
            }
            rem -= f(pr - a, r - a);
            if (rem < 0)
                return false;
            s.emplace_back(a, r);
        }
        ans = 0;
        for (auto [l, r] : s)
            ans += r - l;
        ans += rem / w;
        return true;
    };

    ll ac = 1, wa = 1e15;
    while (ac + 1 < wa)
    {
        ll wj = (ac + wa) / 2;
        if (judge(wj))
            ac = wj;
        else
            wa = wj;
    }
    if (wa == 1e15)
        ac = m + 1;
    judge(ac);
    return ans;
}

ll naive(int n, ll m, vp ab)
{
    set<ll> s;
    rep(w, 100)
    {
        for (auto &[a, b] : ab)
            if (b)
            {
                if (w > m)
                    break;
                if (s.count(a + w))
                    continue;
                m -= w;
                b--;
                s.emplace(a + w);
            }
    }
    return s.size();
}

int rnd(int l, int r) { return rand() % (r - l + 1) + l; }

int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int n;
        ll m;
        cin >> n >> m;
        vp ab;
        rep(i, n)
        {
            ll a, b;
            cin >> a >> b;
            ab.emplace_back(a, b);
        }
        cout << solve(n, m, ab) << '\n';
    }

    return 0;
}