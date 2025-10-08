#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;cin>>s;
    int l=0,d[256]={0},max_len=1;
    for(int r=0;r<s.size();r++)
    {
       d[s[r]]++;
       if(d[s[r]]==2)
       {
           while(d[s[r]]==2)
           {
               d[s[l]]--;
               l++;
           }
       }
       max_len=max(max_len,r-l+1);
    }
    cout<<max_len;
    return 0;
}
