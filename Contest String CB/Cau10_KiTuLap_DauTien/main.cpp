#include <bits/stdc++.h>

using namespace std;
int d[256];
int main()
{
    string s;cin>>s;
    int ok=0;
    for(char c : s)
    {
        d[c]++;
        if(d[c]==2)
        {
            cout<<c;
            ok=1;
            return 0;
        }
    }
    if(ok==0) cout<<"NONE";
    return 0;
}
