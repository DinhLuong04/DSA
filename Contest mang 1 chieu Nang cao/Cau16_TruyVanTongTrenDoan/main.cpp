#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int q;cin>>q;
    int pre[n];
    pre[0]=a[0];
    for(int i=1;i<n;i++)
    {
        pre[i]=a[i]+pre[i-1];
    }
    while(q--)
    {
        int l,r;cin>>l>>r;
        l--;
        r--;
        if(l==0)
        {
            cout<<pre[r];
        }
        else{
            cout<<pre[r]-pre[l-1];
        }
    }
    return 0;
}
