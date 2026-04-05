#include <stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    for (int i=0;i<t;i++)
    {
        char s[10];
        char b[10];
        char l[10];
        scanf("%s",s);
        scanf("%s",b);
        scanf("%s",l);
        printf("%c%c%c\n",s[0],b[0],l[0]);
    }
    return 0;
}
