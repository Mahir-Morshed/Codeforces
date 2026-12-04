#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (auto &x : a)
            cin >> x;

        sort(a.rbegin(), a.rend());

        if (n == 2)
        {
            cout << a[0] << " " << a[1] << "\n";
            continue;
        }

        bool ok = true;

        for (int i = 0; i + 2 < n; i++)
        {
            if (a[i] % a[i + 1] != a[i + 2])
            {
                ok = false;
                break;
            }
        }

        if (ok)
            cout << a[0] << " " << a[1] << "\n";
        else
            cout << -1 << "\n";
    }
}