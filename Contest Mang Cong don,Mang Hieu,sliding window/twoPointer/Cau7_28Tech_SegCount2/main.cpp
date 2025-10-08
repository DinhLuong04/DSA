#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,s;cin>>n>>s;
    int a[n];
    for(int &x : a) cin>>x;
    int l=0;
    ll res=0,sum=0;
    for(int r=0;r<n;r++)
    {
        sum+=a[r];
        while(sum>=s)
        {
            res+=n-r;
            sum-=a[l];
            l++;
        }

    }
    cout<<res;
    return 0;
}
