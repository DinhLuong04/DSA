#include <bits/stdc++.h>

using namespace std;
string toLower(string s)
{
    for(char &c : s)
    {
        c=tolower(c);
    }
    return s;
}

string toUpper(string s)
{
    for(char &c : s)
    {
        c=toupper(c);
    }
    return s;
}
int main()
{
    string s;getline(cin,s);
    cout<<toUpper(s)<<endl;
    cout<<toLower(s);
    return 0;
}
