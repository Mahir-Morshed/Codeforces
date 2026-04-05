#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        float a,b,c,d,temp,e,s,area_triangle,area_trapezium;
        scanf("%f%f%f%f", &a, &b, &c, &d);
        if(c>a)
        {
            temp=a;
            a=c;
            c=temp;
        }
        // a is the larger base
        e=a-c;
        s=(b+d+e)/2;
        area_triangle=sqrt(s*(s-a)*(s-b)*(s-e));
        area_trapezium=area_triangle+c*c;
        printf("Case %d: %f\n",i,area_trapezium);
    }
    return 0;
}