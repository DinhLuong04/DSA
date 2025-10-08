#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    vector<int> a(n),b(n-1);
    for(int &x : a) cin>>x;
    for(int &x : b) cin>>x;
    int res=a[0];
    int j=0;
    for(int i=1;i<n;i++)
    {
        if(b[j]==1){
           res+=a[i];
        }
        else{
            res-=a[i];
        }
        j++;
    }
    cout<<res;
    return 0;
}
