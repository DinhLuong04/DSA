#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,q;cin>>n>>q;
    int a[n];
    for(int &x : a) cin>>x;
    //xây dựng mảng hiệu
    int d[n+5];
    d[0]=a[0];
    for(int i=1;i<n;i++)
    {
        d[i]=a[i]-a[i-1];
    }
    //thực hiện thao tác
    while(q--)
    {
        int l,r,k;cin>>l>>r>>k;
        d[l]+=k;
        d[r+1]-k;
    }
    //xây dựng mảng cộng dồn
    ll F[n];
    F[0]=d[0];
    for(int i=1;i<n;i++)
    {
        F[i]=F[i-1]+d[i];
    }
    //in kết quả
    for(int x : F)
    {
        cout<<x<<" ";
    }
    return 0;
}
