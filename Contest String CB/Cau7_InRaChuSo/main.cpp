#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;cin>>s;
    string res1,res2;
    for(char c : s)
    {
        if(isdigit(c))
        {
            res1=res1+c;
        }
        else
        {
            res2=res2+c;
        }
    }
    cout<<res1<<endl;
    cout<<res2;
    return 0;
}
