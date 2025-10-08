#include <bits/stdc++.h>

using namespace std;
void reverse_str(string s)
{
    for(int i=s.size()-1;i>=0;i--)
    {
        cout<<s[i];
    }
    cout<<endl;
}

void to_lower_str(string s)
{
    for(char c : s)
    {
        c=tolower(c);
        cout<<c;
    }
    cout<<endl;
}

void to_upper_str(string s)
{
    for(char c : s)
    {
        c=toupper(c);
        cout<<c;
    }
    cout<<endl;
}
int main()
{
    string s;cin>>s;
    reverse_str(s);
    to_lower_str(s);
    to_upper_str(s);
    return 0;
}
