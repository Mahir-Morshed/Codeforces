#include<stdio.h>
#include<math.h>

int gcd(int x, int y)
{
    if (y == 0)
    {
        return x;
    }
    else
    {
    return gcd(y, x % y);
    }
}

int main()
{
    int n,i,j,k,max;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(j=0;j<n-1;j++)
    {
        for(k=j+1;k<n;k++)
        {
            max=max<gcd(arr[j],arr[k])?gcd(arr[j],arr[k]):max;
        }
    }
    printf("%d",max);
}