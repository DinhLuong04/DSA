#include <bits/stdc++.h>

using namespace std;
const int N = 1e7 + 1;
int d[N];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
        cin>>x;
        d[x]++;
    }

    for(int val=0;val<1e7;val++)
    {
       if(d[val]!=0){
            cout<<val<<" "<<d[val]<<endl;
       }
    }
    cout<<endl;
    for(auto x : a)
    {
        if(d[x]!=0)
        {
            cout<<x<<" "<<d[x]<<endl;
            d[x]=0;
        }
    }
    return 0;
}
