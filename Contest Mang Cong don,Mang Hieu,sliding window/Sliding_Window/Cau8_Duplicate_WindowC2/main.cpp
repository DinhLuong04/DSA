#include <bits/stdc++.h>

using namespace std;
bool cmp(pair<int,int> a,pair<int,int> b)
{
    if(a.first!=b.first)
        return a.first<b.first;
    return a.second<b.second;
}
int main()
{
    int n,k;cin>>n>>k;
    pair<int,int> a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i].first;
        a[i].second=i;

    }

    sort(a,a+n,cmp);
    for(int i=1;i<n;i++)
    {
        if(a[i].first==a[i-1].first)
        {
            if(a[i].second-a[i-1].second<=k)
            {
                cout<<"YES";
                return 0;
            }
        }
    }
    cout<<"NO";
    return 0;
}
