#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n,k;cin>>n>>k;
    ll a[n+1];
    map<int,int> mp;
    mp[0]=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    int res=-1;
    for(int i=1;i<=n;i++)
    {
        if(mp.count(a[i]-k))
        {
            res=max(res,i-mp[a[i]-k]);
        }
        if(mp.count(a[i]+k))
        {
            res=max(res,i-mp[a[i]-k]);
        }
        if(mp.count(a[i])==0)
        {
            mp[a[i]]=i;
        }
    }
    cout<<res;

    return 0;
}
