#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int max_val=a[0];
    cout<<max_val<<" ";
    for(int i=1;i<n;i++)
    {
        if(max_val<a[i])
        {
            max_val=a[i];
            cout<<max_val<<" ";
        }
    }
    return 0;
}
