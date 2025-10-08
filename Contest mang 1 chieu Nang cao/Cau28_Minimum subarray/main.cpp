#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    ll a[n+1];
    map<ll,int> mp;
    mp[0]=0;
    ll pre[n+1]={0};
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }

    for(int i=1;i<=n;i++)
    {
        pre[i]=pre[i-1]+a[i];
    }
    int res=INT_MAX;
    for(int i=1;i<=n;i++)
    {
        if(mp.count(pre[i]-k))
            res=min(res,i-mp[pre[i]-k]);
        mp[pre[i]]=i;
    }
    if(res!=INT_MAX)
        cout<<res;
    else
        cout<<-1;


    return 0;
}
