#include <stdio.h>

int upper_bound(int arr[], int elem, int coor)
{
    int low = 0, high = elem;
    while (low < high)
    {
        int mid = low + (high - low) / 2;
        if (arr[mid] <= coor)
            low = mid + 1;
        else
            high = mid;
    }
    return low;
}

int main()
{
    int t, n, m, x, y, count_h, count_v;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        scanf("%d%d%d%d", &n, &m, &x, &y);
        int hr[n], vr[m];
        for (int j = 0; j < n; j++)
            scanf("%d", &hr[j]);
        for (int k = 0; k < m; k++)
            scanf("%d", &vr[k]);

        count_h = upper_bound(hr, n, y);
        count_v = upper_bound(vr, m, x);

        printf("%d\n", count_h + count_v);
    }
    return 0;
}