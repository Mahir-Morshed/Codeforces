#include<stdio.h>

int main()
{
    int t,x,n;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        scanf("%d%d",&x,&n);
        if(n%2)
        {
            printf("%d\n",x);
        }
        else
        {
            printf("0\n");
        }
    }
}