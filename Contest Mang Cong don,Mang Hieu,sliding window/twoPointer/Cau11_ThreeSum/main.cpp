#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    ll a[n];
    for(ll &x : a) cin>>x;
    sort(a,a+n);

    for(int i=0;i<n-2;i++)
    {
        int l=i+1,r=n-1;
        while(l<r)
        {
            if(a[i]+a[l]+a[r]==k)
            {
                cout<<"YES";
                return 0;
            }
            else if(a[i]+a[l]+a[r]<k)
            {
                l++;
            }
            else
                r--;
        }
    }
    cout<<"NO";
    return 0;
}
