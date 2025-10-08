#include <bits/stdc++.h>

using namespace std;
#define ll long long
const int MAX = 1e5 + 5;
ll hieu[MAX],query[MAX];
int L[MAX],R[MAX],D[MAX];

int main()
{
    int n,m,k;cin>>n>>m>>k;
    int a[n];
    for(int i=1;i<=n ;i++) cin>>a[i];

    //Nhap thao tac
     for(int i=1;i<=m;i++)
    {
        cin>>L[i]>>R[i]>>D[i];
    }

    //tinh so lần mỗi thao tác được gọi
    for(int i=1;i<=k;i++)
    {
        int x,y;cin>>x>>y;
        hieu[x]+=1;
        hieu[y+1]-=1;
    }

    //Khoi phuc mang hieu
    for(int i=1;i<=m;i++)
    {
        hieu[i]+=hieu[i-1];
        query[L[i]]+=D[i]*hieu[i];//số lần được gọi thao tác + với d
        query[R[i]+1]-=D[i]*hieu[i];
    }

    for(int i=1;i<=n;i++)
    {
        query[i]+=query[i-1];
        cout<<query[i]+a[i]<<" ";
    }

    return 0;
}
