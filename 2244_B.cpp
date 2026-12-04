#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Optimize standard I/O operations
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        long long total = 0;
        bool possible = true;

        for (int i = 0; i < n; i++)
        {
            long long val;
            cin >> val;
            total += val;

            // 1-based index for the current prefix is (i + 1)
            long long current_index = i + 1;
            long long expected = (current_index * (current_index + 1)) / 2;

            // If at any prefix we don't have enough books, it's impossible
            if (total < expected)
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
    return 0;
}