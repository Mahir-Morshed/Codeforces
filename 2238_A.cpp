#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int n, c;
        cin >> n >> c;

        vector<int> a(n);
        vector<int> b(n);
        long long sum_a = 0;
        long long sum_b = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum_a += a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            sum_b += b[i];
        }

        // The total number of subtractions required (if valid)
        long long total_subtractions = sum_a - sum_b;

        // Scenario 1: Check if the transformation is valid WITHOUT rearranging
        bool possible_original = true;
        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i])
            {
                possible_original = false;
                break;
            }
        }

        if (possible_original)
        {
            // Cost is just the subtractions, cost of rearrangement is 0
            cout << total_subtractions << "\n";
            continue; // Move on to the next test case
        }

        // Scenario 2: Check if the transformation is valid WITH rearranging
        // We sort both arrays to pair the smallest of 'a' with the smallest of 'b'
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        bool possible_sorted = true;
        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i])
            {
                possible_sorted = false;
                break;
            }
        }

        if (possible_sorted)
        {
            // Add the rearrangement cost 'c' to the total subtractions
            cout << c + total_subtractions << "\n";
        }
        else
        {
            // If even the optimal sorted pairing fails, it's impossible
            cout << -1 << "\n";
        }
    }

    return 0;
}