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
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    int ans = 0;
    rep(i, k)
    {
        int cnt = 0;
        char pre = 0;
        for (int j = i; j < n; j += k)
        {
            if (s[j] == pre)
                continue;
            if (s[j] == 'o')
            {
                cnt++;
            }
            pre = s[j];
        }
        ans += cnt;
    }

    cout << ans << endl;
    return 0;
}
