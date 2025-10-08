#include <bits/stdc++.h>

using namespace std;
bool checkThuanNghich(string s)
{
    int l=0;
    int r=s.size()-1;
    while(l<r)
    {
        if(s[l]!=s[r])
        {
            return false;
        }
        l++;
        r--;
    }
    return true;
}
int main()
{
    string s;getline(cin,s);
    stringstream ss(s);
    string word;
    vector<string> v;
    while(ss>>word)
    {
        if(checkThuanNghich(word)) v.push_back(word);
    }
    sort(v.begin(),v.end());
    for (int i = 0; i < v.size(); i++)
    {
        if (i > 0) cout << " ";
        cout << v[i];
    }
    return 0;
}
