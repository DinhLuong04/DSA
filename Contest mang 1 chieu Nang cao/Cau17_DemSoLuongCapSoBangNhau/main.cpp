#include <bits/stdc++.h>

using namespace std;

int d[1000001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
        cin>>x;
        d[x]++;
    }
    set<int> se;
    for(int x : a)
    {
        if(d[x]>1)
        {
            se.insert(x);
        }
    }
    //công thức giai thừa C(n,k)=n(n-1)/k
    long long cnt = 0;
    for(int i = 1; i <= 1e6; i++)
    {
        if(d[i] >= 2)
        {
            cnt += 1LL * d[i] * (d[i] - 1) / 2;
        }
    }
    cout<<cnt;
    return 0;
}
