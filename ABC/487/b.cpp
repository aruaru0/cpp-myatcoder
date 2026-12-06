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
    int a, b;
    cin >> a >> b;

    if (2 * a <= b)
    {
        cout << -1 << endl;
        return 0;
    }

    a <<= 16;
    b <<= 16;

    int sum = 0, cnt = 0;
    while (sum < b)
    {
        sum += a;
        cnt++;
        a >>= 1;
    }

    cout << cnt << endl;

    return 0;
}
