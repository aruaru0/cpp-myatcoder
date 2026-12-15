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

    auto check = [](char c) -> int
    {
        if (c == 'A')
            return 0;
        if (c == 'B')
            return 1;
        return 2;
    };

    int l = n, r = 0;
    {
        int flg[3] = {0, 0, 0};
        for (int i = 0; i < n; i++)
        {
            flg[check(s[i])]++;
            if (flg[0] > 0 && flg[1] > 0 && flg[2] > 0)
            {
                l = i + 1;
                break;
            }
        }
    }
    {
        int flg[3] = {0, 0, 0};
        for (int i = n - 1; i >= 0; i--)
        {
            flg[check(s[i])]++;
            if (flg[0] > 0 && flg[1] > 0 && flg[2] > 0)
            {
                r = i;
                break;
            }
        }
    }

    ll ans = 0;
    int cnt[3] = {0, 0, 0};
    int j = l;
    for (int i = l; i < r; i++)
    {
        while (j < r && (cnt[0] == 0 || cnt[1] == 0 || cnt[2] == 0))
        {
            cnt[check(s[j])]++;
            j++;
        }

        if (cnt[0] != 0 && cnt[1] != 0 && cnt[2] != 0)
        {
            int d = r - j + 1;
            ans += (ll)d;
        }
        cnt[check(s[i])]--;
    }

    cout << ans << endl;

    return 0;
}
