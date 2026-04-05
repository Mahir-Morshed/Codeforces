#include <stdio.h>

int main()
{
    int t, a, b, c, d;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        scanf("%d%d%d%d", &a, &b, &c, &d);
        int R = c - a, K = d - b;
        if (K <= 2 * (R + 1) && R <= 2 * (K + 1))
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
}