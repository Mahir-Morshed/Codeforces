#include<stdio.h>

int main()
{
    int n, m, a, b;
    scanf("%d%d%d%d", &n, &m, &a, &b);
    if(m * a <= b)
    {
        printf("%d\n", n * a);
    }
    else
    {
        int x = b;
        int y = (n % m)*a;
        printf("%d\n", (n / m) * b + (y < x ? y : x));
    }
}