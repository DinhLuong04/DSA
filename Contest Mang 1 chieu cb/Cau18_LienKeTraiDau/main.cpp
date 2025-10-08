#include <bits/stdc++.h>

using namespace std;
int d[1000001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    for(int i=0;i<n-1 ;i++)
    {
        if((a[i]<0&&a[i+1]>0)||(a[i]>0&&a[i+1]<0))
        {
            d[i]=1;
            d[i+1]=1;
        }
    }

    for(int i=0;i<n;i++)
    {
        if(d[i]==1)
        {
            cout<<a[i]<<" ";
        }
    }

    return 0;
}
