#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, k;
    cin >> n >> k;
    if (k <= ((n + 1) / 2))
    {
        cout << 2 * k - 1 << endl;
    }
    else if (n % 2)
    {
        cout << n - 1 - 2 * (n - k) << endl;
    }
    else
    {
        cout << n - 2 * (n - k) << endl;
    }
}