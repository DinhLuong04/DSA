#include <bits/stdc++.h>
#define ll long long
using namespace std;
int prime[1000005];
void sang()
{
    for(int i=2 ;i<=1000000;i++)
    {
        prime[i]=1;
    }
    for(int i=2;i<=sqrt(1000000);i++)
    {
        if(prime[i])
        {
            for(int j=i*i;j<=1e6;j+=i)
            {
                prime[j]=0;
            }
        }
    }
}
int F[1000005];
int main()
{
    sang();
    int cnt=0;
    for(int i=1;i<=1e6;i++)
    {
        if(prime[i]) cnt++;
        F[i]=cnt;
    }
    int q;cin>>q;
    while(q--)
    {
        int l,r;cin>>l>>r;
        cout<<F[r]-F[l-1]<<endl;
    }
    return 0;
}
