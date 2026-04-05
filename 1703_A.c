#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        char check[4];
        scanf("%s", check);
        if((check[0] == 'Y' || check[0] == 'y') && (check[1] == 'E' || check[1] == 'e') && (check[2] == 'S' || check[2] == 's'))
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
}