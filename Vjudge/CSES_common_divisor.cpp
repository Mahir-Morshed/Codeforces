#include <bits/stdc++.h>
using namespace std;

int gcd(int x, int y)
{
    if (y == 0)
    {
        return x;
    }
    else
    {
        return gcd(y, x % y);
    }
}

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<int> freq(100001, 0);
    for (int i = 0; i < n; i++)
    {
        freq[a[i]]++;
    }
    int max = *max_element(a.begin(), a.end());
    for(int i=max; i>=1; i--)
    {
        int count = 0;
        for (int j = i; j <= max; j += i)
        {
            count += freq[j];
        }
        if (count > 1)
        {
            cout << i << endl;
            break;
        }
    }
}