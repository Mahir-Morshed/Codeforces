#include<stdio.h>
#include<math.h>

int main()
{
    int n,i;
    float ANS;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        float radii[3];
        for(int j=0;j<3;j++)
        {
            scanf("%f",&radii[j]);
        }
        float A=radii[0]+radii[1];
        float B=radii[1]+radii[2];
        float C=radii[2]+radii[0];
        float S=(A+B+C)/2;
        float area_triangle=sqrt(S*(S-A)*(S-B)*(S-C));
        float P=acos((A*A+B*B-C*C)/(2*A*B));
        float Q=acos((B*B+C*C-A*A)/(2*B*C));
        float R=acos((C*C+A*A-B*B)/(2*C*A));
        ANS=area_triangle-(R*radii[0]*radii[0])/2-(P*radii[1]*radii[1])/2-(Q*radii[2]*radii[2])/2;
        printf("Case %d: %f\n",i+1,ANS);
    }
}