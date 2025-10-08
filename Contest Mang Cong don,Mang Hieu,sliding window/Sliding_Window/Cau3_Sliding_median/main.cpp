#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    multiset<int> mse;
    for(int i=0;i<k;i++) mse.insert(a[i]);
    auto it=mse.begin();
    for(int i=0;i<(k-1)/2;i++)
    {
        it++;
    }
    cout<<*it<<" ";
    if(k%2==1)
    {
        for(int i=k;i<n;i++)
        {
            //them a[i]
            mse.insert(a[i]);
            if(a[i]<*it)
            {
                it--;
            }
            //xoa a[i-k]
            auto it2=mse.lower_bound(a[i-k]);
            if(*it2<=*it) it++;
            mse.erase(it2);
            cout<<*it<<" ";
        }
    }
    else
    {
        for(int i=k;i<n;i++)
        {
            //them a[i]
            mse.insert(a[i]);
            if(a[i]>=*it)
            {
                it++;
            }
            //xoa a[i-k]
            auto it2=mse.lower_bound(a[i-k]);
            if(*it2>*it || it2==it) it--;
            mse.erase(it2);
            cout<<*it<<" ";
        }
    }
    return 0;
}
