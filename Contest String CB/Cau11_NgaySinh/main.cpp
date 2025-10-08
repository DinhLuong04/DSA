#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;cin>>s;
    stringstream ss(s);
    string word;
    bool flag=true;
    while(getline(ss,word,'/'))
    {
        if(!flag) cout<<"/";
        if(word.size()==1)
        {
            word='0'+word;
        }
        cout<<word;
        flag=false;
    }
    return 0;
}
