#include <bits/stdc++.h>

using namespace std;
bool cmp(string a ,string b)
{
    if(a.size()==b.size())
        return a<b;
    return a.size()<b.size();
}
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

    sort(v.begin(),v.end(),cmp);
    for (int i = 0; i < v.size(); i++)
    {
        if (i > 0) cout << " ";
        cout << v[i];
    }
    return 0;
}
