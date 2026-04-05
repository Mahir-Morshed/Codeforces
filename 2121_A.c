#include<stdio.h>

int main()
{
    int t, n, s, diff, p, q, small;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        scanf("%d%d", &n, &s);
        int arr[n];
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &arr[j]);
        }
        diff = arr[n-1] - arr[0];
        p = ((arr[n-1] >= s) ? arr[n-1] - s : s - arr[n-1]);
        q = ((arr[0] >= s) ? arr[0] - s : s - arr[0]);
        small = ((p <= q) ? p : q);
        printf("%d\n", small + diff);
    }
}