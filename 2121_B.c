#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        int n, j, k, l, m;
        scanf("%d", &n);
        char s[n];
        scanf("%s", s);
        printf("%s\n", s);
        char a[] = {0}, b[] = {0}, c[] = {0};
        a[0] = s[0];
        for(j = 1; j < n - 2; j++)
        {
            for(k = j - 1; k > 0; k--)
            {
                if(s[j] != s[k])
                {
                    a[j] = s[j];
                }
                else
                {
                    break;
                }
            }
        }
        for(l = n - 1; l > 1; l--)
        {
            for(m = l + 1; m <= n - 1; m++)
            {
                if(s[l] != s[m])
                {
                    c[l] = s[l];
                }
                else
                {
                    break;
                }
            }
        }
        if(l <= j)
        {
            printf("No\n");
        }
        else
        {
            printf("Yes\n");
        }
    }
}