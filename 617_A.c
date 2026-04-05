#include<stdio.h>

int main()
{
    int n,count=0;
    scanf("%d",&n);
    count += n / 5;
    n %= 5;
    count += n / 4;
    n %= 4;
    count += n / 3;
    n %= 3;
    count += n / 2;
    n %= 2;
    count += n;
    printf("%d",count);
}