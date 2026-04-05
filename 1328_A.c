#include<stdio.h>

int main()
{
    int t,i,a,b,j,ans;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        scanf("%d%d",&a,&b);
        j=a%b;
        if(j==0)
        {
            printf("%d\n",j);
        }
        else
        {
            ans=b-j;
            printf("%d\n",ans);
        }
    }
}