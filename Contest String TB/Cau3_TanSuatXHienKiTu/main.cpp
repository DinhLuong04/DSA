#include <bits/stdc++.h>

using namespace std;
int cnt[256];

int main()
{
    string s;getline(cin,s);
    for(char c : s)
    {
        cnt[c]++;
    }
    for(int i=0;i<256;i++)
    {
        if(cnt[i]!=0)
        {
            cout<<char(i)<<" "<<cnt[i]<<endl;
        }
    }
    cout<<endl;
    for(int i=0;i<s.size();i++)
    {
        if(cnt[s[i]]!=0)
        {
            cout<<s[i]<<" "<<cnt[s[i]]<<endl;
            cnt[s[i]]=0;
        }
    }
    return 0;
}
