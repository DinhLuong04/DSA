#include <bits/stdc++.h>

using namespace std;
int d[1000001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
        cin>>x;
        d[x]++;
    }

    for(int val=0;val<=2;val++)
    {

        for(int i=0;i<d[val];i++)
        {
            cout<<val<<" ";
        }

    }
    return 0;
}
