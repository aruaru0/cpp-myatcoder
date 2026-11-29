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
    int n, m;

    vector<bool> player(101);
    cin >> n >> m;

    rep(i, n)
    {
        int a;
        cin >> a;
        player[a] = true;
    }

    rep(i, m)
    {
        int x, y;
        cin >> x >> y;
        player[x] = false;
        player[y] = true;
    }

    rep(i, 101)
    {
        if (player[i])
        {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}
