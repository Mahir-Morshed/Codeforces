#include<stdio.h>
#include<math.h>

int main()
{
    int t,i,j;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        int arr[200000][200000];
        for(j=0;j<n;j++)
        {
            scanf("%d",&arr[j][0]);
            for(int m=1;m<=arr[j][0];m++)
            {
                scanf("%d",&arr[j][m]);
            }
        }
        for(int p=n;p<=0;p--)
        {
            printf("%d ",arr[p])
        }
    }
}