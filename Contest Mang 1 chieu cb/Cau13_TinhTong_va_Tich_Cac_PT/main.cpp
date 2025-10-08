#include <bits/stdc++.h>

using namespace std;
//modulo : đồng dư
//công thức cộng: (A + B) % C = ((A % C) + (B % C)) % C
//công thức hiệu:(A - B) % C = ((A % C) - (B % C)) % C
//công thức tích:(A * B) % C = ((A % C) * (B % C)) % C
//công thức thương:(A / B) % C = ((A % C) * (B-1 % C)) % C

#define ll long long
const ll mod= 1e9 + 7;
int main()
{
    int n;cin>>n;
    ll a[n];
    for(ll &x : a) cin>>x;

    ll sum=0;
    ll multiplication=1;
    for(ll x : a){
        sum=(sum+x)%mod;
        multiplication=(multiplication*x)%mod;
    }
    cout<<sum<<endl;
    cout<<multiplication<<endl;

    return 0;
}
