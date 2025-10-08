#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    //xây dựng mảng cộng dồn
    //khi truy cập pre[3] thì sẽ là tổng của a[0] đến->a[3]
    int pre[n];
    pre[0]=a[0];
    for(int i=1;i<n;i++)
    {
        pre[i]=pre[i-1]+a[i];
    }
    for(int x : pre)
    {
        cout<<x<<" ";
    }
    cout<<endl<<pre[3];
    return 0;
}
