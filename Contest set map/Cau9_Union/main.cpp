#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,m;cin>>n>>m;
    int a[n];
    int b[m];
    for(int &x : a) cin>>x;
    for(int &x : b) cin>>x;
    set<int> se;
    for(int x : a)
    {
        se.insert(x);
    }

    for(int x : b)
    {
        se.insert(x);
    }

    for(auto it=se.rbegin();it!=se.rend();it++)
    {
        cout<<*it<<" ";
    }

    return 0;
}
