#include <bits/stdc++.h>
using namespace std;

// Common type aliases
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int, int>;
using pll = pair<long long, long long>;

// Useful macros
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define endl '\n'

void solve()
{
    int n, k;
    cin >> n >> k;
    vi a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    // nxt[i] = smallest index > i such that a[nxt[i]] != a[i], or n + 1 if none
    vi nxt(n + 2, n + 1);
    for (int i = n - 1; i >= 1; i--)
    {
        if (a[i] == a[i + 1])
            nxt[i] = nxt[i + 1];
        else
            nxt[i] = i + 1;
    }

    int ans = 0;
    for (int i = 1; i <= k; i++)
    {
        int max_idx = i + n - k;
        // All elements in [i, max_idx] are equal iff the first differing index is > max_idx
        if (nxt[i] > max_idx)
            ans++;
    }

    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; // Comment this out if there is only 1 test case
    while (t--)
    {
        solve();
    }

    return 0;
}