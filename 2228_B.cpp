#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x1, x2, k;
        cin >> n >> x1 >> x2 >> k;
        if (n < 3)
        {
            cout << 1 << endl;
        }
        else
        {
            int distance = abs(x1 - x2);
            int ans = min(distance, n - distance) + k;
            cout << ans << endl;
        }
    }
}