#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    int l=0;
    ll res=0;
    map<int,int> mp;
    for(int r=0;r<n;r++)
    {
        mp[a[r]]++;
        while(mp.size()>k)
        {
            mp[a[l]]--;
            if(mp[a[l]]==0)
            {
                 mp.erase(a[l]);
            }

            l++;
        }
        res+=r-l+1;
    }
    cout<<res;
    return 0;
}
