#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;cin>>s;
    int doDai=s.size();
    if(doDai%2!=0)
    {
        cout<<s[doDai/2];
    }
    else
    {
        cout<<"NOT FOUND";
    }
    return 0;
}
