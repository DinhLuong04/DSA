#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int d[n];
    d[0]=a[0];
    for(int i=1;i<n;i++)
    {
        d[i]=a[i]-a[i-1];
    }
    for(int x : d)
    {
        cout<<x<<" ";
    }
    return 0;
}
