#include<stdio.h>
#include<math.h>

int main()
{
    int n,i,count=0;
    scanf("%d",&n);
    for(i=2;i<=sqrt(n);i++)
    {
        while(n%i==0)
        {
            n=n/i;
            count++;
        }
    }
    if(count==20)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}