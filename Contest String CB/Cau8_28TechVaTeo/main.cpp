#include <bits/stdc++.h>

using namespace std;
bool check (char c)
{
    if(c=='2'||c=='8'||c=='t'||c=='e'||c=='c'||c=='h')
        return false;
    return true;
}
int main()
{
    string s;cin>>s;
    bool ok=false;
    for(char c : s)
    {
        if(check(c))
            cout<<c;
            ok=true;
    }
    if(ok) cout<<"EMPTY";
    return 0;
}
