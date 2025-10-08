#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    ll a[n];
    for(ll &x : a) cin>>x;
    sort(a,a+n);
    int i=0,j=n-1;

    while(i<j)
    {
        if(a[i]+a[j]==k)
        {
            cout<<"YES";
            return 0;
        }
        if(a[i]+a[j]<k)
            i++;
        else
            j--;
    }
    cout<<"NO";
    return 0;
}
