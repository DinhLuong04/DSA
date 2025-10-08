#include <bits/stdc++.h>

using namespace std;
int d[1000005]={0};
int check(int a[],int n, int k)
{
    for(int i=0;i<=k;i++)
    {
        d[a[i]]++;
        if(d[a[i]]==2) return 1;
    }

    for(int i=k+1;i<n;i++)
    {
        d[a[i]]++;
        d[a[i-k+1]]--;
        if(d[a[i]]==2) return 1;
    }
    return 0;
}
int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    if(check(a,n,k)) cout<<"YES";
    else cout<<"NO";
    return 0;
}
