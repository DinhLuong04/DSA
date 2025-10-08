#include <bits/stdc++.h>

using namespace std;
int tim(string s)
{
    return s.find(" - ");
}
int main()
{
    int n;cin>>n;
    cin.ignore();
    map<string,vector<string>> mp;
    while(n--)
    {
        string s;
        getline(cin, s);
        int pos=tim(s);
        string key=s.substr(0,pos);
        string doithu=s.substr(pos+3);
        mp[key].push_back(doithu);
        mp[doithu].push_back(key);
    }
    for(auto it : mp)
    {
        cout<<it.first<<" : ";
        vector<string> v=it.second;
        sort(v.begin(),v.end());
        for(int i=0;i<v.size();i++)
        {
            cout<<v[i];
            if(v[i]!=v[v.size()-1]) cout<<", ";
        }
        cout<<endl;
    }
    return 0;
}
