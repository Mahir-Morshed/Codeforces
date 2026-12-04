#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, b, g;
    cin >> n >> m;
    vector<bool> boys(n, 0), girls(m, 0);
    cin >> b;
    for (int i = 0; i < b; i++)
    {
        int x;
        cin >> x;
        boys[x] = 1;
    }
    cin >> g;
    for (int i = 0; i < g; i++)
    {
        int x;
        cin >> x;
        girls[x] = 1;
    }
    // int LCM = std::lcm(n, m);
    for (int i = 0; i < 2 * n * m; i++)
    {
        if (boys[i % n] || girls[i % m])
        {
            boys[i % n] = true;
            girls[i % m] = true;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (!boys[i])
        {
            cout << "NO\n";
            return 0;
        }
    }
    for (int i = 0; i < m; i++)
    {
        if (!girls[i])
        {
            cout << "NO\n";
            return 0;
        }
    }
    cout << "YES\n";
    return 0;
}