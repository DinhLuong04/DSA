#include <bits/stdc++.h>

using namespace std;
double dtb(vector<pair<int,int>> v)
{
    int tongdiemNhanTC=0;
    int tongTC=0;

    for(auto it : v)
    {
        tongdiemNhanTC+=it.first*it.second;
        tongTC+=it.first;
    }
    return tongdiemNhanTC/(double)tongTC;
}
int main()
{
    string ten;
    int tinchi, diem;
    map<string,vector<pair<int,int>>> mp;
    while(cin>>ten>>tinchi>>diem)
    {
        pair<int,int> p={tinchi,diem};
        mp[ten].push_back(p);
    }
    for(auto it=mp.rbegin();it !=mp.rend();it++)
    {
        cout<<(*it).first<<" : "<<fixed<<setprecision(2)<<dtb((*it).second)<<endl;
    }
    return 0;
}
