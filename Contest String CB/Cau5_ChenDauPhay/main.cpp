#include <bits/stdc++.h>

using namespace std;
string chen(string s)
{
    string res;
    int cnt=1;
    for(int i=s.size()-1;i>=0;i--)
    {
        res=s[i]+res;
        if(cnt%3==0&&i!=0)
        {
            res=','+res;
        }
        cnt++;
    }
    return res;
}
int main()
{
    string s;cin>>s;
    cout<<chen(s);
    return 0;
}
