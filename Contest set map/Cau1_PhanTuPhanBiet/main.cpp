#include <bits/stdc++.h>

using namespace std;
int d[1001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
         cin>>x;
         d[x]=1;
    }

    //cách 1 dùng set
    set<int> se;
//    for(int x : a)
//    {
//        se.insert(x);
//    }
//    cout<<se.size();
    //cách 2 dùng map
//    map<int,int> mp;
//    for(int x : a)
//    {
//        mp[x]++;
//    }
//    cout<<mp.size();
    //cách 3 dùng mảng
    int cnt=0;
    for(int x : a)
    {
        if(d[x]==1)
        {
            cnt++;
            d[x]=0;
        }
    }
    cout<<cnt;
    return 0;
}
