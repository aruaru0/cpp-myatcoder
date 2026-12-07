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
    vector<vector<int>> a(n, vector<int>(n));
    rep(i, n) rep(j, n)
    {
        cin >> a[i][j];
    }

    const int inf = 1e9;
    vector<vector<int>> dist(n, vector<int>(n, inf));
    dist[0][0] = 1;
    deque<P> q;
    q.push_back({0, 0});

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    while (size(q) != 0)
    {
        auto [r, c] = q.front();
        q.pop_front();
        rep(i, 4)
        {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if (nr < 0 || nr >= n || nc < 0 || nc >= n)
                continue;
            int ncnt = dist[r][c] + 1;
            if (ncnt % 2 == 0 && a[r][c] <= a[nr][nc])
                continue;
            if (ncnt % 2 == 1 && a[r][c] >= a[nr][nc])
                continue;
            if (dist[nr][nc] > dist[r][c] + 1)
            {
                dist[nr][nc] = dist[r][c] + 1;
                q.push_back({nr, nc});
            }
        }
    }

    if (dist[n - 1][n - 1] == inf)
        cout << -1 << endl;
    else
        cout << dist[n - 1][n - 1] << endl;

    return 0;
}
