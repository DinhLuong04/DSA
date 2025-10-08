#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n,d;cin>>n>>d;
    int a[n];
    for(int &x : a) cin>>x;
    ll cnt=0;
    for(int i=1;i<n;i++)
    {
        if(a[i]<=a[i-1])
        {
            int missing=a[i-1]+1-a[i];
            int need=(missing/d);
            if(missing%d!=0)
            {
                need++;
            }
            cnt+=need;
            a[i]+=d*need;

        }
    }

    cout<<cnt;
    return 0;
}
