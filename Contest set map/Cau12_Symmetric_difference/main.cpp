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
    set<int> res;
    for(int x : seA)
    {
       if(!seB.count(x))
       {
           res.insert(x);
       }
    }

    for(int x : seB)
    {
       if(!seA.count(x))
       {
           res.insert(x);
       }
    }

    for(int x : res)
        cout<<x<<" ";





    return 0;
}
