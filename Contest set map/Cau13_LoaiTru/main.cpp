#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,m;cin>>n>>m;
    int a[n],b[m];

    for(int &x : a)
    {
        cin>>x;
    }
    for(int &x : b)
    {
        cin>>x;
    }
    set<int> seA(a,a+n);
    set<int> seB(b,b+m);
    for(int x : seA)
    {
        if(!seB.count(x)) cout<<x<<" ";
    }
    return 0;
}
