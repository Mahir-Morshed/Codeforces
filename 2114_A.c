#include<stdio.h>
#include<math.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int i=0;i<t;i++)
    {
        char n[5];
        int k,num;
        scanf("%4s", &n);
        num=(n[0]-'0')*1000+(n[1]-'0')*100+(n[2]-'0')*10+(n[3]-'0');
        k=sqrt(num);
        if(k*k != num)
        {
            printf("-1\n");
        }
        else
        {
            printf("%d %d\n",k/2,k-(int)(k/2));
        }
    }
}