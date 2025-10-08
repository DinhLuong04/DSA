#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,x,k;cin>>n>>x>>k;
    //đối với chèn mảng thường thì nên cấp phát dư bộ nhớ
    int a[n+1];
    for(int i=0;i<n;i++) cin>>a[i];
    //cách 1
//    for(int i=n+1;i>k;i--)
//    {
//        a[i]=a[i-1];
//    }
//    a[k-1]=x;
//
//    for(int x : a)
//    {
//        cout<<x<<" ";
//    }
    //Cách 2 dùng vector
    vector<int> res(a,a+n);
    res.insert(res.begin()+k-1,x);
    for(int x : res){
        cout<<x<<" ";
    }
    return 0;
}
