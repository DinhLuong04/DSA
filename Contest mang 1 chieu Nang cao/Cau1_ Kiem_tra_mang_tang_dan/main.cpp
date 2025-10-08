#include <bits/stdc++.h>

using namespace std;
bool check(int a[],int n)
{
    int val=a[0];
    for(int i=1;i<n;i++)
    {
        if(val>=a[i])
        {
            return false;
        }
        else{
            val=a[i];
        }
    }
    return true;
}
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    if(check(a,n)){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}
