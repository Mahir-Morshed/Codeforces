#include <stdio.h>

int main()
{
    int n, d;
    scanf("%d", &n);
    
    for(int i=1;i<=n;i++)
    {
        scanf("%d", &d);
        if (d >= 1900)
        {
            printf("Division 1\n");
        }
        else if (d >= 1600)
        {
            printf("Division 2\n");
        }
        else if (d >= 1400)
        {
            printf("Division 3\n");
        }
        else
        {
            printf("Division 4\n");
        }
    }
    return 0;
}