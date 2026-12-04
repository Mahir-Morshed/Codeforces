#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    // Generate the permutation where p[i] and i have opposite parities
    // For 1-indexed positions, swapping (1, 2), (3, 4), (5, 6)... works perfectly.
    // In 0-indexed terms: index 0 gets 2, index 1 gets 1, etc.
    for (int i = 1; i <= n; i += 2)
    {
        cout << i + 1 << " " << i << " ";
    }
    cout << "\n";
}

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}