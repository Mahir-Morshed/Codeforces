#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,t,x_sum=0,y_sum=0,z_sum=0;
    cin>>n;
    t=n;
    int i=0;
    int x[n],y[n],z[n];
    while(t--)
    {
        cin>>x[i]>>y[i]>>z[i];
        i++;
    }
    for(int j=0;j<n;j++)
    {
        x_sum+=x[j];
        y_sum+=y[j];
        z_sum+=z[j];
    }
    if(x_sum || y_sum || z_sum)
    {
        cout<<"NO"<<endl;
    }
    else
    {
        cout<<"YES"<<endl;
    }
}