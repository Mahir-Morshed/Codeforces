#include <iostream>

using namespace std;

void solve()
{
    long long n;
    cin >> n;

    long long total_crimson_triples = 0;

    // Iterate through all possible values of the middle eye 'b'
    for (long long b = 1; b <= n; ++b)
    {
        // How many multiples of 'b' exist in the range 1 to n?
        long long multiples = n / b;

        // Add the number of valid (a, c) pairs for this 'b'
        total_crimson_triples += (multiples * multiples);
    }

    cout << total_crimson_triples << "\n";
}

int main()
{
    // Fast I/O is recommended for Codeforces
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