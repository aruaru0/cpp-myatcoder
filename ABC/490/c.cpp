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
    int w;
    cin >> w;
    vector<string> s(2);
    cin >> s[0] >> s[1];

    // 0..置かない 1..上 2..下
    vector<int> dp(3);
    rep(i, w)
    {
        vector<int> tmp(3);
        tmp[0] = max({dp[0], dp[1], dp[2]});
        if (s[0][i] == '.')
            tmp[1] = max(dp[0], dp[2]) + 1;
        if (s[1][i] == '.')
            tmp[2] = max(dp[0], dp[1]) + 1;
        swap(dp, tmp);
    }

    int ans = 0;
    ans = max(dp[0], max(dp[1], dp[2]));
    cout << ans << endl;

    return 0;
}
