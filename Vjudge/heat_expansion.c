#include<stdio.h>
#include<math.h>

int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<=t;i++)
    {
        double n,C,y;
        scanf("%lf %lf",&n,&C);
        y=1/(2*(1+n*C));
        //  (1/x)*sin(x/2)
        double x[1000];
        for(int j=0;j<1000;j++)
        {
            x[j]=(double)j*3.14159265358979323846/1000;
        }
        int low=0,high=3.14159265358979323846;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(x[mid]){}
        }
    }
    return 0;
}