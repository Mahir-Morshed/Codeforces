#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, x, y;
    cin >> n >> x >> y;

    // Find the Greatest Common Divisor of the two swap distances
    int g = gcd(x, y);
    bool possible = true;

    for (int i = 1; i <= n; i++)
    {
        int p;
        cin >> p;

        // A number can only reach its target index if both the current index (i)
        // and the target index (p) belong to the same component modulo g.
        if (i % g != p % g)
        {
            possible = false;
        }
    }

    if (possible)
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
    }
}

int main()
{
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}