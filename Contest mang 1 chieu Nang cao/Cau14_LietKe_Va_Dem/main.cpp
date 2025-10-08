#include <bits/stdc++.h>

using namespace std;
bool check_so_Khong_giam(int n)
{
    string s=to_string(n);
    for(int i=s.size()-1;i>=1;i--)
    {
        if(s[i]<s[i-1])
        {
            return false;
        }
    }
    return true;
}

bool cmp(pair<int,int> a,pair<int,int> b)
{
    if(a.second>b.second)
    {
        return a.second>b.second;
    }
    return a.first<b.first;
}
int main()
{
    int n;
    vector<pair<int,int>> v;
    map<int,int> mp;
    while(cin>>n)
    {
        if(check_so_Khong_giam(n))
        {
            mp[n]++;
        }
    }

    for(auto it : mp)
    {
        v.push_back(it);
    }


    sort(v.begin(),v.end(),cmp);
    for(auto x : v)
    {
        cout<<x.first<<" "<<x.second<<endl;
    }
    return 0;
}
