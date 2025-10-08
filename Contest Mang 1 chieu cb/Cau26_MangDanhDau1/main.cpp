#include <bits/stdc++.h>

using namespace std;
int d[1001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
         cin>>x;
         d[x]=1;
    }
    int cnt=0;
    for(int i=0;i<1001;i++)
    {
        if(d[i]==1)
        {
            cnt++;
        }
    }
    cout<<cnt;

    return 0;
}
