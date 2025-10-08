#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    vector<int> a(n);
    for(int &x : a) cin>>x;
    k%=n;
    int vitriCanXoay=n-k;
    for(int i=vitriCanXoay;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    for(int i=0;i<vitriCanXoay;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
