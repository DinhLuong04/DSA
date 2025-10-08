#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,m,p;cin>>n>>m>>p;
    vector<int> a(n),b(m);
    for(int &x : a) cin>>x;
    for(int &x : b) cin>>x;
    for(int i=0;i<b.size();i++)
    {
        a.insert(a.begin()+p,b[i]);
        p++;
    }

    for(int x : a)
    {
        cout<<x<<" ";
    }

    return 0;
}
