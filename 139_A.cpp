#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[7];
    int index = 0;
    for (int i = 0; i < 7; i++)
    {
        cin >> arr[i];
    }
    while (n > 0)
    {
        n -= arr[index];
        index = (index + 1) % 7;
    }
    int finish = (index - 1 + 7) % 7;
    cout << finish + 1 << endl;
}