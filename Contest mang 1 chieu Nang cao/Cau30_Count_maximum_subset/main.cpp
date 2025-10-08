#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x :a) cin>>x;
    sort(a,a+n);
    int l=0,r=0,res=0;
    for(int i=r;i<n;i++)
    {
        while(a[r]-a[l]>k)
        {
                l++;
        }
        res=max(res,r-l+1);
        r++;
    }
    cout<<res;
    return 0;
}
