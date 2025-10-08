#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    vector<int> a(n);
    for(int &x : a) cin>>x;
    //cách của tôi
//    while(k--)
//    {
//        int tmp=a[i];
//        a.erase(a.begin());
//        a.push_back(tmp);
//    }
    //cách 28tech
    //chia dư để tránh lặp lại trùng
    k%=n;
    for(int i=k;i<n;i++)
    {
        cout<<a[i]<<" ";
    }

    for(int i=0;i<k;i++)
    {
        cout<<a[i]<<" ";
    }

    return 0;
}
