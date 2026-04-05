#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,n;
    cin>>t;
    while(t--)
    {
        cin>>n;
        if(n%2)
        {
            cout<<"0"<<endl;
        }
        else
        {
            if(n>=4)
            {
                cout<<(n/4)+1<<endl;
            }
            else
            {
                cout<<"1"<<endl;
            }
        }
    }
}