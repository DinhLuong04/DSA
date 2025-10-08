#include <bits/stdc++.h>

using namespace std;

int main()
{
    int sum=0;
    string s;cin>>s;
    for(char c : s)
    {
        if(isdigit(c))
        {
            sum+=c-'0';
        }
    }
    cout<<sum;
    return 0;
}
