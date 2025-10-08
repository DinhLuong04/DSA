#include <bits/stdc++.h>

using namespace std;
//Số fibonaci 93 là số cuối cùng có thể lưu được ở long long
//công thức F[2]=F[0]+F[1]
#define ll long long
ll F[100];
void fibo(){
   F[0]=0;
   F[1]=1;
    for(int i=2;i<=93;i++)
    {
        F[i]=F[i-1]+F[i-2];
    }
}

bool checkFibo(ll x){
    for(int i=0;i<93;i++)
    {
        if(x==F[i])
        {
            return true;
        }
    }
    return false;
}

int main()
{
    fibo();
    int n;cin>>n;
    ll a[n];
    int flag=0;
    for(ll &x : a) cin>>x;
    for(ll x : a)
    {
        if(checkFibo(x))
        {
            cout<<x<<" ";
            flag=1;
        }
    }
    if(flag==0)
    {
        cout<<"NONE";
    }
    return 0;
}
