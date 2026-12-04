#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;

    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    vector<bool> has_post(n + 1, false);
    for (int i = 0; i < m; i++)
    {
        int b;
        cin >> b;
        has_post[b] = true;
    }

    // Using 1e18 for negative infinity to prevent long long underflow
    long long dp0 = 0;
    long long dp1 = -1e18;

    // Run DP from right to left
    for (int i = n; i >= 1; i--)
    {
        long long next_dp0, next_dp1;

        if (has_post[i])
        {
            // We can choose the best path and toggle the sign as needed
            long long best = max(dp0, dp1);
            next_dp0 = best + a[i];
            next_dp1 = best - a[i];
        }
        else
        {
            // We are forced to carry the parity over
            next_dp0 = dp0 + a[i];
            next_dp1 = (dp1 <= -1e17) ? -1e18 : (dp1 - a[i]);
        }

        dp0 = next_dp0;
        dp1 = next_dp1;
    }

    // Our final answer is the max sum at the very end of the array
    cout << max(dp0, dp1) << "\n";
}

int main()
{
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