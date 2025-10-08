#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,s;cin>>n>>s;
    int a[n];
    for(int &x : a) cin>>x;
    int ans=INT_MAX,l=0;
    int sum=0;
    for(int r=0;r<n;r++)
    {
        sum+=a[r];
        while(sum>=s)
        {
            ans=min(ans,r-l+1);
            sum-=a[l];
            l++;
        }

    }
    if(ans==INT_MAX)
    {
        cout<<-1;
    }
    else
        cout<<ans;
    return 0;
}
