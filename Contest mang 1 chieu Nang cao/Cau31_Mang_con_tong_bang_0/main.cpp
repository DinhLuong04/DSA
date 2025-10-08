#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    map<ll,int> mp;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    ll pre[n]={0};
    pre[0]=a[0];
    mp[0]=1;

    for(int i=1;i<=n;i++)
    {
        pre[i]=pre[i-1]+a[i];
    }
//    for(ll x : pre)
//    {
//        cout<<x<<" ";
//    }

    int res=-1;
    for(int i=1;i<=n;i++)
    {
       if(mp[pre[i]]==1)
       {
           res=1;
           cout<<res;
           return 0;
       }
       mp[pre[i]]=1;
    }
    cout<<res;
    return 0;
}
