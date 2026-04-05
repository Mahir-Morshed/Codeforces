#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int x[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }
    int gcf=1;
    for(int k=0;k<n;k++)
    {
        for(int l=k+1;l<n;l++)
        {
            int a=x[k];
            int b=x[l];
            while(b!=0)
            {
                int temp=b;
                b=a%b;
                a=temp;
            }
            if(a>gcf)
            {
                gcf=a;
            }
        }
    }
    printf("%d\n",gcf);
    return 0;
}