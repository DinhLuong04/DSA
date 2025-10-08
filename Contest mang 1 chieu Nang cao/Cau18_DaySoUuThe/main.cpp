#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    ll n;
    vector<ll> v;
    vector<ll> vLe;
    vector<ll> vChan;
    while(cin>>n)
    {
        v.push_back(n);
        if(n%2==0)
        {
            vChan.push_back(n);
        }
        else{
            vLe.push_back(n);
        }
    }
    if((v.size()%2==0&&vChan.size()>vLe.size())||(v.size()%2!=0&&vChan.size()<vLe.size()))
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
    return 0;
}
