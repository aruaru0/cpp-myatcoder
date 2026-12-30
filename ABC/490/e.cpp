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

struct item
{
    int pos, cnt;
    item() : pos(0), cnt(0) {}
    item(int pos, int cnt) : pos(pos), cnt(cnt) {} // int を追加
};

int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    rep(i, n) cin >> a[i];

    vector<item> dq;
    int head = 0, cur = 0;
    ll ans = 0;

    rep(i, n)
    {
        if (i >= k && head < dq.size() && dq[head].pos == i - k)
        {
            cur -= dq[head].cnt;
            head++;
        }
        if (cur > a[i])
        {
            int diff = cur - a[i];
            while (diff > 0)
            {
                if (dq[head].cnt <= diff)
                {
                    diff -= dq[head].cnt;
                    head++;
                }
                else
                {
                    dq[head].cnt -= diff;
                    diff = 0;
                }
            }
            cur = a[i];
        }
        else if (cur < a[i])
        {
            int need = a[i] - cur;
            ans += need;
            dq.push_back(item(i, need));
            cur = a[i];
        }
    }

    cout << ans << endl;

    return 0;
}
