#include <bits/stdc++.h>

using namespace std;
#define ll long long
vector<int> tien={1, 2, 5, 10, 20, 50, 100, 200, 500, 1000};
int main()
{
    ll n;cin>>n;
    int idx=tien.size();
    int cnt=0;
    while(n!=0)
    {
        cnt+=n/tien[idx];
        n=n%tien[idx];
        idx--;
    }
    cout<<cnt;
    return 0;
}
