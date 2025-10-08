#include <bits/stdc++.h>

using namespace std;
int cnt[256];
int main()
{
    string s;cin>>s;
    for(char c : s)
        cnt[c]++;
    //in tăng
    for(int i=0;i<256;i++)
        for(int j=0;j<cnt[i];j++)
            cout<<char(i);
    cout<<endl;
    //in giảm
    for(int i=255;i>=0;i--)
        for(int j=0;j<cnt[i];j++)
            cout<<char(i);
    return 0;
}
