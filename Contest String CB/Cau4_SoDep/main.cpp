#include <bits/stdc++.h>

using namespace std;
bool soDep (string s)
{
    if(s.size()<2)
        return false;
    for(int i=1;i<s.size();i++)
    {
        if(abs((s[i-1]-'0')-(s[i]-'0'))!=1)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    string s;cin>>s;
    if(soDep(s))
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}
