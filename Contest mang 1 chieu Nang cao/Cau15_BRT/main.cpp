#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    sort(a,a+n);
    int cnt=0;
    int min_kc=INT_MAX;
    for(int i=1;i<n;i++)
    {
        if(a[i]-a[i-1]<min_kc)
        {
            min_kc=a[i]-a[i-1];
            cnt=1;
        }
        else if(a[i]-a[i-1]==min_kc)
        {
            cnt++;
        }
    }
    cout<<min_kc<<" "<<cnt;
    return 0;
}
