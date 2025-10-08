#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    cin>>s;
    set<char> se;
    for(char x : s)
    {
        se.insert(x);
    }
    int n=se.size();
    int l=0, d[256]={0},cur_cnt=0,min_len=s.size();
    for(int r=0;r<s.size();r++)
    {
        d[s[r]]++;
        if(d[s[r]]==1) cur_cnt++;

        if(cur_cnt==n)
        {
            while(1)
            {
                if(d[s[l]]-1==0) break;
                d[s[l]]--;
                l++;

            }
            min_len=min(min_len,r-l+1);
        }
    }
    cout<<min_len;
}
