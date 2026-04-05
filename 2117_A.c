#include<stdio.h>

int main()
{
    int t, first = 0, last = 0;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        int n,x;
        scanf("%d%d", &n, &x);
        int a[n];
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[j]);
            if(a[j] == 1)
            {
                last = j;
            }
        }
        for(int j = 0; j < n; j++)
        {
            if(a[j] == 1)
            {
                first = j;
                break;
            }
        }
        if((last - first + 1) <= x)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
}