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
    int N;
    if (!(cin >> N))
        return 0;

    vector<ll> l(N), p(N);
    for (int i = 0; i < N; ++i)
    {
        cin >> l[i] >> p[i];
    }

    if (l[N - 1] > N)
    {
        cout << -1 << "\n";
        return 0;
    }

    const ll inf = 1e18;
    vector<ll> dp(N + 1, inf);
    dp[1] = 0;

    // N-1番目（0-indexedでN-2）まで見る
    for (int i = 0; i < N - 1; ++i)
    {
        vector<ll> tmp(N + 1);
        tmp = dp;
        for (int j = 0; j < N; ++j)
        {
            if (l[i] > j)
            { // レベルが足りないなら戦えない
                continue;
            }
            tmp[j + 1] = min(tmp[j + 1], min(dp[j + 1], dp[j] + p[i]));
        }
        swap(dp, tmp);
    }

    ll ans = dp[l[N - 1]];
    if (ans == inf)
    {
        cout << -1 << "\n";
        return 0;
    }
    cout << ans + p[N - 1] << "\n";

    return 0;
}
