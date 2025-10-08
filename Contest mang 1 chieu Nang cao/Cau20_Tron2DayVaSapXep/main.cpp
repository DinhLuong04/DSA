#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n;cin>>n;
    vector<ll> a(n),b(n);
    for(ll &x : a) cin>>x;
    for(ll &x : b) cin>>x;
    sort(a.begin(),a.end());
    sort(b.begin(),b.end(),greater<ll>());
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" "<<b[i];
    }


    return 0;
}
