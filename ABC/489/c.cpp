#include <bits/stdc++.h>
#include <atcoder/all>

using namespace std;
using ll = long long;
using P = pair<int, int>;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)

// coutにvector<int>を表示させる
template <class T>
std::ostream &operator<<(std::ostream &os, const std::vector<T> &v)
{
    os << "[";
    for (int i = 0; i < (int)v.size(); i++)
    {
        os << v[i] << (i + 1 == (int)v.size() ? "" : ", ");
    }
    os << "]";
    return os;
}

int main()
{
    int n, q;
    cin >> n >> q;

    vector<int> l(n), r(n);

    rep(i, n) cin >> l[i] >> r[i];

    sort(l.begin(), l.end());
    sort(r.begin(), r.end());

    // cout << l << endl;
    // cout << r << endl;
    rep(i, q)
    {
        int s, e;
        cin >> s >> e;
        int lcnt = upper_bound(r.begin(), r.end(), s) - r.begin();
        int rcnt = lower_bound(l.begin(), l.end(), e) - l.begin();
        cout << lcnt + n - rcnt << endl;
    }

    return 0;
}
