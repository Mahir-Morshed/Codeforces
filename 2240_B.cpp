#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998244353;
const long long PHI = MOD - 1; // Used for modulo of the exponent

// Fast binary exponentiation: calculates (base^exp) % mod
long long power(long long base, long long exp)
{
    long long res = 1;
    base %= MOD;
    while (exp > 0)
    {
        if (exp % 2 == 1)
            res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

void solve()
{
    long long n, m, r, c;
    cin >> n >> m >> r >> c;

    // Calculate F = n*m - (n-r+1)*(m-c+1)
    // We apply modulo PHI at each multiplication step to prevent overflow.
    long long term1 = ((n % PHI) * (m % PHI)) % PHI;

    long long rows_eq = (n - r + 1) % PHI;
    long long cols_eq = (m - c + 1) % PHI;
    long long term2 = (rows_eq * cols_eq) % PHI;

    // Calculate number of free variables modulo PHI
    long long F = (term1 - term2 + PHI) % PHI;

    // The answer is 2^F modulo 998244353
    cout << power(2, F) << "\n";
}

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t)
    {
        while (t--)
        {
            solve();
        }
    }
    return 0;
}