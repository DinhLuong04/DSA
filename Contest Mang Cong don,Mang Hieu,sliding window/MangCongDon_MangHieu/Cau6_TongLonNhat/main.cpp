#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n,q;cin>>n>>q;
    int a[n];
    for(int &x : a) cin>>x;
    //tạo mảng hiệu với mọi phân tử =0 để đếm số lần chỉ số được truy vấn
    int d[n+5]={0};
    while(q--)
    {
        int l,r;cin>>l>>r;
        l--;r--;
        //bản chất của mảng hiệu
        d[l]++;
        d[r+1]--;
    }
    //tạo mảng F để lưu cộng dồn
    int F[n];
    F[0]=d[0];
    for(int i=1;i<n;i++)
    {
        F[i]=F[i-1]+d[i];
    }
    sort(F,F+n,greater<int>());
    sort(a,a+n,greater<int>());
    int res=0;
    for(int i=0;i<n;i++)
    {
        res+=1ll*a[i]*F[i];
    }
    cout<<res;
    return 0;
}
