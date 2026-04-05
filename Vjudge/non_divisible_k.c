#include<stdio.h>
#include<string.h>
#include<math.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i=0;i<=t;i++)
    {
        int n,k;
        scanf("%d%d",&n,&k);
        int j=1,count=0;
        int non_divisible[k];
        while(count<=k)
        {
            if(j%n!=0)
            {
                non_divisible[count]=j;
                count++;
            }
            j++;
        }
        int low=0,high=k+1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(non_divisible[k-1]>non_divisible[mid])
            {
                low=mid+1;
            }
            else if(non_divisible[k-1]==non_divisible[mid])
            {
                break;
            }
            else
            {
                high=mid-1;
            }
        }
        printf("%d\n",non_divisible[k-1]);
    }    
    return 0;
}