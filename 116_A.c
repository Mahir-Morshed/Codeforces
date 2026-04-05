#include<stdio.h>

int main()
{
    int n,a,b,passenger=0,max=0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        scanf("%d%d", &a, &b);
        passenger = passenger + b - a;
        max = max < passenger ? passenger : max;
    }
    printf("%d\n", max);
}