#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    int l=0;
    ll res=0;
    multiset<int> mse;
    for(int r=0;r<n;r++)
    {
        mse.insert(a[r]);
        while(mse.size()>=1 && (*mse.rbegin()-*mse.begin()>k))
        {
            auto it=mse.find(a[l]);
            mse.erase(it);
            l++;
        }
        res+=r-l+1;
    }
    cout<<res;
    return 0;
}
