#include <bits/stdc++.h>

using namespace std;
int d[1001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
         cin>>x;
         d[x]++;
    }
    int max_ts=INT_MIN;
    for(int x : a)
    {
        if(max_ts<d[x])
        {
            max_ts=d[x];
        }
    }
    int min_val=INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(min_val>a[i]&&d[a[i]]==max_ts)
        {
            min_val=a[i];
        }
    }
    cout<<min_val<<" "<<d[min_val];
    return 0;
}
