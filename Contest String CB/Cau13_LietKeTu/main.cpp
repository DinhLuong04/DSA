#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    getline(cin,s);
    for(char &c : s)
    {
        if(c=='.'||c==','||c=='!'||c=='?')
        {
            c=' ';
        }
    }

    stringstream ss(s);
    string word;
    int cnt=0;
    bool flag=true;
    while(ss>>word)
    {
        if(!flag) cout<<" ";
        cout<<word;
        flag=false;
    }

    return 0;
}
