#include <bits/stdc++.h>
using namespace std;
#include <atcoder/all>
using namespace atcoder;
#define rep(i, n) for (int i = 0; i < (n); ++i)
using ll = long long;

// Coodinate Compression
// https://youtu.be/fR3W5IcBGLQ?t=8550
template <typename T = int>
struct CC
{
    bool initialized;
    vector<T> xs;
    CC() : initialized(false) {}
    void add(T x) { xs.push_back(x); }
    void init()
    {
        sort(xs.begin(), xs.end());
        xs.erase(unique(xs.begin(), xs.end()), xs.end());
        initialized = true;
    }
    int operator()(T x)
    {
        if (!initialized)
            init();
        return upper_bound(xs.begin(), xs.end(), x) - xs.begin() - 1;
    }
    T operator[](int i)
    {
        if (!initialized)
            init();
        return xs[i];
    }
    int size()
    {
        if (!initialized)
            init();
        return xs.size();
    }
};

int main()
{
    int n;
    ll k;
    cin >> n >> k;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    vector<ll> s(n + 1);
    rep(i, n) s[i + 1] = s[i] + a[i];

    auto judge = [&](ll x)
    {
        CC<ll> cc;
        rep(i, n + 1) cc.add(s[i] - x * i);

        int m = cc.size();
        fenwick_tree<int> t(m);
        ll num = 0;
        rep(r, n + 1)
        {
            int d = cc(s[r] - x * r);
            num += t.sum(d + 1, m);
            t.add(d, 1);
        }
        return num < k;
    };

    ll ac = 0, wa = 1001001001;
    while (ac + 1 < wa)
    {
        ll wj = (ac + wa) / 2;
        if (judge(wj))
            ac = wj;
        else
            wa = wj;
    }
    cout << ac << endl;
    return 0;
}