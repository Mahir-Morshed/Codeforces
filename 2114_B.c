#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        int n,k,count=0;
        int p=0,q=n-1;
        scanf("%d%d", &n, &k);
        int arr[n];
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &arr[j]);
        }
        while(p<q)
        {
            if(arr[p]==arr[q])
            {
                count++;
            }
            p++;
            q--;
        }
        if(count == k)
        {
            printf("YES\n");
        }
        else if(count > k && )
        {

        }
        else
        {
            printf("NO\n");
        }
    }
}