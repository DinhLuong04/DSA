#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    set<int> se;
    for(int &x : a)
    {
        cin>>x;

    }

    for(int x : a)
    {
        if(se.count(x)==0)
        {
            cout<<x<<" ";
            se.insert(x);
        }
    }

    return 0;
}
