#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long n, k;
    cin >> n >> k;

    long long total_popcount = 0;
    long long current_weight = 1;

    // Greedily take the cheapest bits first
    while (n > 0 && current_weight <= n)
    {
        long long take = min(k, n / current_weight);
        total_popcount += take;
        n -= take * current_weight;
        current_weight *= 2; // Move to the next bit position
    }

    cout << total_popcount << "\n";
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