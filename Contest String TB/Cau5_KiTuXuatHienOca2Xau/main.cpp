#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
    set<char> se1;
    set<char> se2;
    for(char c : s1)
    {
        se1.insert(c);
    }

    for(char c : s2)
    {
        se2.insert(c);
    }
    for(char c : se1)
    {
        if(se2.count(c)!=0)
            cout<<c;

    }
    cout<<endl;
    for(char c : se1 )
    {
         se2.insert(c);
    }
    for(char c : se2)
    {
        cout<<c;
    }
    //cách o(n) dùng 2 mảng đánh dấu rồi in theo thứ tự từ điển

    return 0;
}
