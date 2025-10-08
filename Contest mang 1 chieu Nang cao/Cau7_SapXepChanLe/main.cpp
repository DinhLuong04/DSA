#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    vector<int> le,chan;
    for(int x : a)
    {
        if(x%2==0)
        {
            chan.push_back(x);
        }
        else{
            le.push_back(x);
        }
    }
    sort(le.begin(),le.end(),greater<int>());
    sort(chan.begin(),chan.end());
    for(int x : le)
    {
        cout<<x<<" ";
    }
    for(int x : chan)
    {
        cout<<x<<" ";
    }
    return 0;
}
