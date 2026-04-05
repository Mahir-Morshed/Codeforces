#include<stdio.h>
#include<math.h>

int main()
{
    float d,area_a,area_b,area_total;
    int a,r;
    scanf("%d%d",&a,&r);
    if((a/2)>=r)
    {
        printf("%f\n",a*a-3.14159*r*r);
    }
    else if((a/2)*sqrt(2)<=r)
    {
        printf("%f\n",a*a);
    }
    else
    {
        d=sqrt(r*r-(a/2)*(a/2));
        area_a=2*(a*2*d)-2*d*2*d;
        area_b=((a/2)-d)*((a/2)-d)-3.14159*((a/2)-d)*((a/2)-d)*.25;
        area_total=area_a+4.0*area_b;
    }
    printf("%f\n",area_total);
    return 0;
}