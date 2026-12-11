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
    // Write your solution for a single test case here
    int n;
    cin >> n;
    vll a(n + 1), pre(n + 1, 0), suf(n + 2, 0);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for (int i = n; i >= 1; i--)
    {
        suf[i] = suf[i + 1] + a[i];
    }

    ll total = pre[n];

    // Checks if there exists a contiguous interval [l, r] (2 <= l <= r <= n - 1)
    // such that pre[r] <= x, suf[l] <= x, and pre[r] - pre[l - 1] >= total - x.
    auto can = [&](ll x) -> bool
    {
        if (x >= total)
            return true; // Skipping nothing gives travel time = total <= x.

        ll need = total - x;
        // Track the minimum pre[l - 1] over all valid l in [2, n - 1] seen so far
        // that satisfy suf[l] <= x.
        ll min_pre_before_l = LLONG_MAX;

        for (int r = 2; r <= n - 1; r++)
        {
            // Update candidate left endpoints l that are <= r and satisfy suf[l] <= x
            if (suf[r] <= x)
            {
                min_pre_before_l = min(min_pre_before_l, pre[r - 1]);
            }
            // Check if r is a valid right endpoint (pre[r] <= x) and pairs with some valid l <= r
            if (pre[r] <= x && min_pre_before_l != LLONG_MAX)
            {
                if (pre[r] - min_pre_before_l >= need)
                {
                    return true;
                }
            }
        }
        return false;
    };

    ll lo = 0, hi = total, ans = total;
    while (lo <= hi)
    {
        ll mid = lo + (hi - lo) / 2;
        if (can(mid))
        {
            ans = mid;
            hi = mid - 1;
        }
        else
        {
            lo = mid + 1;
        }
    }

    cout << ans << '\n';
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
