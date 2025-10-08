#include <bits/stdc++.h>

using namespace std;
//mang hieu
int a[200001];
//mang cong don
int f[200001];

int cntThoaMan[200001];
int main()
{
    int n,k,q;cin>>n>>k>>q;
    for(int i=1;i<=n;i++)
    {
        int l,r;cin>>l>>r;
        a[l]+=1;
        a[r+1]-=1;
    }

    //mang cong don cua mang hieu= mang ban đầu
    for(int i=1;i<=200000;i++)
    {
        f[i]=f[i-1]+a[i];
    }
    //mảng này lưu số cốc thỏa man tại các vị trí
    int dem=0;
    for(int i=1;i<=200000;i++)
    {
        if(f[i]>=k) dem++;
        cntThoaMan[i]=dem;
    }

    while(q--)
    {
        int l,r;cin>>l>>r;
        cout<<cntThoaMan[r]-cntThoaMan[l-1]<<endl;
    }

    return 0;
}
