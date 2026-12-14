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
    int n;
    cin >> n;
    string s;
    cin >> s;

    vector<int> d(n + 1);
    int m = 0;
    rep(i, n)
    {
        d[i + 1] = d[i] + (s[i] == '0');
        m += (s[i] == '1');
    }

    int ans = n;
    for (int i = 0; i <= n - m; i++)
    {
        ans = min(ans, d[i + m] - d[i]);
    }

    cout << ans << endl;

    return 0;
}
