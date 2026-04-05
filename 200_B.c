#include<stdio.h>

int main()
{
    int n;
    double k, sum=0;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
        scanf("%lf", &k);
        sum+=k;
    }
    printf("%lf\n", sum/n);
}