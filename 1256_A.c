#include<stdio.h>

int main()
{
    int t,a,b,n,s;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        scanf("%d%d%d%d",&a,&b,&n,&s);
        int max_n_coins = (s / n);
        int used_n_coins = (max_n_coins <= a) ? max_n_coins : a;
        int remaining = s - (used_n_coins * n);
        if (remaining <= b)
        {
            printf("Yes\n");
        }
        else
        {
            printf("No\n");
        }
    }
}