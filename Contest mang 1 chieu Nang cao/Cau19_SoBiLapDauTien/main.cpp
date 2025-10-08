#include <bits/stdc++.h>

using namespace std;
int d[1000001];
int main()
{
    int n;cin>>n;
    int a[n];
    int val=-1;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        d[a[i]]++;
        if(d[a[i]]==2)
        {
            val=a[i];
            break;
        }
    }

    cout<<val;
    return 0;
}
