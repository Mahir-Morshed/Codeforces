#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        int n;
        scanf("%d", &n);
        int answer=(n/2)+n%2-1;
        printf("%d\n", answer);
    }
}