#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, b;
    cin >> n >> b;

    vector<int> a(n);
    long long sum = 0;
    int mx = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        sum += a[i];
        mx = max(mx, a[i]);
    }

    double X = (sum + b) / (double)n;

    if (X < mx)
    {
        cout << -1 << endl;
        return 0;
    }

    cout << fixed << setprecision(6);

    for (int i = 0; i < n; i++)
    {
        cout << X - a[i] << endl;
    }
}