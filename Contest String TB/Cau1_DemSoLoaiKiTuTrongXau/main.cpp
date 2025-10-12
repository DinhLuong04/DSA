#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;getline(cin,s);
    int cnt_num=0,cnt_char=0,cnt_special_cha=0;
    for(int i=0;i<s.size();i++)
    {
        if(isdigit(s[i]))
        {
            cnt_num++;
        }
        else if(isalpha(s[i]))
        {
            cnt_char++;
        }
        else
            cnt_special_cha++;

    }
    cout<<cnt_char<<" "<<cnt_num<<" "<<cnt_special_cha;
    return 0;
}
