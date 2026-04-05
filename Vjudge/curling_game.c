#include<stdio.h>
#include<math.h>

int main()
{
    int n,r,i,x[n];
    scanf("%d%d", &n, &r);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &x[i]);  
    }
    double y[n];
    y[0] = r;
    printf("%.0lf\n", y[0]);
    for(int j=0;j<n;j++)
    {
        if(x[j] == x[j+1])
        {
            y[j+1] += 2 * r;
        }
        else if(x[j+1]-x[j]<2*r || x[j+1]-x[j]>(-2)*r)
        {
            y[j+1]=y[j+1]+sqrt(4*4-(x[j+1]-x[j])*(x[j+1]-x[j]));
        }
        else if(x[j+1]-x[j]>2*r || x[j+1]-x[j]<(-2)*r && x[j+1]-x[j-1]<2*r || x[j+1]-x[j-1]>(-2)*r)
        {
            y[j+1]=y[j]+sqrt(4*4-(x[j+1]-x[j-1])*(x[j+1]-x[j-1]));
        }
        else if(x[j+1]-x[j]>2*r || x[j+1]-x[j]<(-2)*r && x[j+1]-x[j-1]>2*r || x[j+1]-x[j-1]<(-2)*r)
        {
            while(j)
            {
                if(x[j+1]-x[j-1]>2*r || x[j+1]-x[j-1]<(-2)*r)
                {
                    
            }
        }
    }
}