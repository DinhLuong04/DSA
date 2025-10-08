#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    ll res=0;
    for(int i=1;i<n;i++)
    {
        if(a[i]<=a[i-1])
        {
            int tmp=a[i-1]+1-a[i];
            res+=tmp;
            a[i]+=tmp;
        }
    }
    cout<<res;
    return 0;
}
