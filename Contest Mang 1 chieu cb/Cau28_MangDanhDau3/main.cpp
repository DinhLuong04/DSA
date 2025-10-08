#include <bits/stdc++.h>

using namespace std;
int d[1001];
int main()
{
    int n;cin>>n;
    int a[n];
    //dùng map
    map<int,int> mp;
    for(int &x : a)
    {
         cin>>x;
         d[x]++;
         mp[x]++;
    }
    //dùng mảng đánh dấu
//    for(int x : a)
//    {
//        if(d[x]!=0)
//        {
//            cout<<x<<" "<<d[x]<<endl;
//            d[x]=0;
//        }
//    }
    //in bằng map
    cout<<endl;
    for(int x : a)
    {
        if(mp[x]!=0)
        {
            cout<<x<<" "<<mp[x]<<endl;
            mp[x]=0;
        }
    }


    return 0;
}
