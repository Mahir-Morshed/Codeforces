#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        int a,b,c;
        scanf("%d%d%d", &a, &b, &c);
        if(a == b && c != a)
        {
            printf("%d\n", c);
        }
        if(b == c && a != b)
        {
            printf("%d\n", a);
        }
        if(c == a && b != c)
        {
            printf("%d\n", b);
        }
    }
}