#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int m[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &m[i]);
        for(int j =1; j <= m[i]; j++)
        {
            if (j % 2 == 0 && j < m[i])
                printf("3 ");
            else if(j % 2 == 0 && j == m[i])
            {
                printf("2 ");
            }
            else
                printf("-1 ");
        }
        printf("\n");
    }
}