#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,m;cin>>n>>m;
    int a[n];
    int b[m];
    for(int &x : a)
    {
        cin>>x;
    }
    for(int &x : b) cin>>x;
    set<int> seB(b,b+m);
    for(int x : a)
    {
        if(seB.find(x)!=seB.end())
        {
            cout<<x<<" ";
            seB.erase(x);
        }
    }
    return 0;
}
