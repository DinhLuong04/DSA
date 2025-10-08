#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;cin>>s;
    sort(s.begin(),s.end());
    for(char c : s)
    {
        if(c=='0')
            continue;
        cout<<c;
    }
    return 0;
}
