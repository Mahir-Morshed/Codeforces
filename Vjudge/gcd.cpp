#include <bits/stdc++.h>
using namespace std;

long long getGCD(long long a, long long b)
{
    if (b == 0)
    {
        return a;
    }
    return getGCD(b, a % b);
}

long long getPhi(long long n)
{
    long long ans = n;
    for (long long p = 2; p * p <= n; p++)
    {
        if (n % p == 0)
        {
            while (n % p == 0)
            {
                n /= p;
            }
            ans -= ans / p;
        }
    }
    if (n > 1)
    {
        ans -= ans / n;
    }
    return ans;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long a, m;
        cin >> a >> m;
        long long g = getGCD(a, m);
        cout << getPhi(m / g) << endl;
    }
}
