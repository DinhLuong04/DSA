#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    getline(cin,s);
    for(char &c : s)
    {
        c=tolower(c);
    }
    stringstream ss(s);
    string word;
    int cnt=0;
    while(ss>>word)
    {
        if(word=="28tech") cnt++;
    }
    cout<<cnt;
    return 0;
}
