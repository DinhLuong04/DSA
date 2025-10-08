#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;getline(cin,s);
    stringstream ss(s);
    string word;
    vector<string> v;
    while(ss>>word)
    {
        v.push_back(word);
    }
    //tăng
    sort(v.begin(),v.end());
    for(string s : v)
        cout<<s<<" ";
    //giảm
    cout<<endl;
    sort(v.begin(),v.end(),greater<string>());
    for(string s : v)
        cout<<s<<" ";
    return 0;
}
