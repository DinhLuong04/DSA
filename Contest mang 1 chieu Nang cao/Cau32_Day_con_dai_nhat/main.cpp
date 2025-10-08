#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n+1];
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    ll sum=0;
    map<ll,int> mp;
    int res=-1;
    mp[0]=0;
    for(int i=1;i<=n;i++)
    {
        sum=(sum+a[i]%k + k)%k;
        if(mp.count(sum))
        {
            res=max(res,i-mp[sum]);
        }
        if(mp.count(sum)==0)
        {
            mp[sum]=i;
        }
    }
    cout<<res;
    return 0;
}
