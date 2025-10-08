#include <bits/stdc++.h>

using namespace std;
string Reverse_str(string s)
{
    sort(s.begin(),s.end());
    return s;
}
int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    string word;
    int cnt=1;
    bool flag=true;
    while(ss>>word)
    {
        if(!flag) cout<<" ";
        if(cnt%2==0) cout<<Reverse_str(word);
        else
            cout<<word;
        flag=false;
        cnt++;
    }
    return 0;
}
