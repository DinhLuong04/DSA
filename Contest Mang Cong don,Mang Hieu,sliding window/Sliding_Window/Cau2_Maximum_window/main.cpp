#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    multiset<int> mse;
    //cửa sổ đầu tiên
    for(int i=0;i<k;i++)
    {
        mse.insert(a[i]);
    }
    cout<<*mse.begin()<<" "<<*mse.rbegin()<<endl;
    for(int i=k;i<n;i++)
    {
        mse.insert(a[i]);
        auto it=mse.find(a[i-k]);
        mse.erase(it);
        cout<<*mse.begin()<<" "<<*mse.rbegin()<<endl;

    }

    return 0;
}
