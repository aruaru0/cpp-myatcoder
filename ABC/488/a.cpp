#include <iostream>

using namespace std;

int main()
{
    string s, t, u;
    cin >> s >> t >> u;

    for (auto x : s)
    {
        for (auto y : t)
        {
            if (u[0] == x && u[1] == y)
            {
                cout << "Yes" << endl;
                return 0;
            }
        }
    }
    cout << "No" << endl;
    return 0;
}