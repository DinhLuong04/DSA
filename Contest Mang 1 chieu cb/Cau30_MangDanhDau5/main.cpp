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
    for(int x : a)
    {
        if(d[x]==max_ts)
        {
            cout<<x<<" "<<d[x];
            break;
        }
    }
    return 0;
}
