#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n;cin>>n;
    ll a[n];
    for(ll &x : a)
    {
        cin>>x;
    }

    ll max1 = LLONG_MIN, max2 = LLONG_MIN;
    ll min1 = LLONG_MAX, min2 = LLONG_MAX;

    for(int i=0;i<n;i++)
    {
        //tim cap max lon nhat
        if(a[i]>=max1)
        {
            max2=max1;
            max1=a[i];
        }
        else if(a[i]>max2)
        {
            max2=a[i];
        }
        //tim cap min nho nhat
        if(a[i]<=min1)
        {
            min2=min1;
            min1=a[i];
        }
        else if(a[i]<min2)
        {
            min2=a[i];
        }
    }
    ll res1=abs(max1+max2);
    ll res2=abs(min1+min2);
    cout<<max(res1,res2);
    return 0;
}
