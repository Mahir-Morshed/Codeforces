#include<stdio.h>
#include<math.h>

int main()
{
    int t,a,b,n,s;
    double checkInteger;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        scanf("%d%d%d%d",&a,&b,&n,&s);
        s=s-(((s%n)<=b)?(s%n):b);
        checkInteger=(double)s/n;
        if(s-b==0)
        {
            printf("Yes\n");
        }
        else
        {
            if(checkInteger==floor(checkInteger) && checkInteger<=a)
            {
                printf("Yes\n");
            }
            else
            {
                printf("No\n");
            }
        }
    }
}
