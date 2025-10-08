#include <bits/stdc++.h>

using namespace std;
#define ll long long
const ll modulo=1e9+7;

int main()
{
    int n;cin>>n;
    ll a[n];
    for(ll &x : a) cin>>x;
    sort(a,a+n);
    ll sum=0;
    for(int i=0;i<n ;i++)
    {
        ll tmp=a[i]*i;
        sum=(sum+tmp)%modulo;
    }
    cout<<sum;
    return 0;
}
