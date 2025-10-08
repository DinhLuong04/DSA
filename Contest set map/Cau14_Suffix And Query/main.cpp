#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int q;cin>>q;
    int r=n-1;
    int F[n];
    for(int i=n-1;i>=0;i--)
    {
        //ví dụ i=8 set(8,9) lấy 8 đến ngoài 8
        set<int> se(a+i,a+n);
        F[i]=se.size();
    }
    while(q--)
    {
        int l;cin>>l;
        cout<<F[l]<<endl;

    }
    return 0;
}
