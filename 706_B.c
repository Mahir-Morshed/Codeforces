#include <stdio.h>
#include <stdlib.h>

int cmpfunc(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}

int upper_bound(int arr[], int n, int m)
{
    int low = 0, high = n;
    while (low < high)
    {
        int mid = low + (high - low) / 2;
        if (arr[mid] <= m)
            low = mid + 1;
        else
            high = mid;
    }
    return low;
}

int main()
{
    int n, q, m;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    qsort(arr, n, sizeof(int), cmpfunc);

    scanf("%d", &q);
    while (q--)
    {
        scanf("%d", &m);
        printf("%d\n", upper_bound(arr, n, m));
    }
    return 0;
}