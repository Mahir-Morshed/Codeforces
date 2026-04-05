#include <stdio.h>
#include <math.h>

int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        int a[3];
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &a[j]);
        }
        double avg = (a[0] + a[1] + a[2]) / 3.0;
        if (avg >= a[0] && avg >= a[1] && avg == floor(avg))
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
}