#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    vector<int> reversed;
    for(int i=n-1;i>=0;i--)
    {
        reversed.push_back(a[i]);
    }
    for(int x : reversed)
    {
        cout<<x<<" ";
    }
    return 0;
}
