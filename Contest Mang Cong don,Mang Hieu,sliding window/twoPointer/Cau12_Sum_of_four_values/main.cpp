#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    ll a[n];
    for(ll &x : a) cin>>x;
    sort(a,a+n);
    for(int i=0;i<n-3;i++)
    {
        for(int j=i+1;j<n-2;j++)
        {
            int l=j+1,r=n-1;
            while(l<r)
            {
                ll sum=a[i]+a[j]+a[l]+a[r];
                if(sum==k)
                {
                    cout<<"YES";
                    return 0;
                }
                else if(sum<k)
                {
                    l++;
                }
                else
                    r--;

            }
        }
    }
    cout<<"NO";
    return 0;
}
