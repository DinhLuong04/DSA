#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    cin.ignore();
    map<string,string> mp;
    for(int i=0;i<n;i++)
    {
        string msv;getline(cin, msv);
        string name;getline(cin,name);
        mp[msv]=name;
    }
    int q;cin>>q;
    cin.ignore();
    while(q--)
    {
        string msv;getline(cin,msv);
        if(mp.find(msv)!=mp.end())
        {
            cout<<mp[msv]<<endl;
        }
        else{
            cout<<"NOT FOUND"<<endl;
        }
    }
    return 0;
}
