#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    k=min(k,n-k);
    ll a[n];
    for(ll &x : a) cin>>x;
    sort(a,a+n);
    ll sumleft=0;
    ll sumRight=0;
    for(int i=0;i<k;i++)
    {
        sumleft+=a[i];
    }

    for(int i=k;i<n;i++)
    {
        sumRight+=a[i];
    }
    cout<<sumRight-sumleft;
    return 0;
}
