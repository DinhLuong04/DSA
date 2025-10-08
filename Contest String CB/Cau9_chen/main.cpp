#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;cin>>s;
    int k;cin>>k;
    for(int i=0;i<k;i++)
    {
        cout<<s[i];
    }
    cout<<"28tech";
    for(int i=k;i<s.size();i++)
    {
        cout<<s[i];
    }
    return 0;
}
