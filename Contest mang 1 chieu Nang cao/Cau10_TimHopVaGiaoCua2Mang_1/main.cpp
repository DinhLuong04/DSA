#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,m;cin>>n>>m;
    int c[n],d[m];
    map<int,int> mpC;
    map<int,int> mpD;
    set<int> se;
    for(int &x : c)
    {
        cin>>x;
        mpC[x]=1;
        se.insert(x);
    }
    for(int &x : d)
    {
        cin>>x;
        mpD[x]=1;
        se.insert(x);
    }

    for(auto it : mpC)
    {
        if(mpD.find(it.first)!=mpD.end())
        {
            cout<<it.first<<" ";
        }
    }
    cout<<endl;
    for(int x : se)
    {
        cout<<x<<" ";
    }



    return 0;
}
