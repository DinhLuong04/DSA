#include <bits/stdc++.h>

using namespace std;
bool isPrime(int n)
{
    if(n<2){
        return false;
    }
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int tong=0,cnt=0;
    for(int i=0;i<n;i++)
    {
        if(isPrime(a[i]))
        {
            tong+=a[i];
            cnt++;
        }
    }
    float tbc=tong/(float)cnt;
    cout<<fixed<<setprecision(3)<<tbc;
    return 0;
}
