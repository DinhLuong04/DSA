#include <bits/stdc++.h>

using namespace std;
#define ll long long
int main()
{
    int n;cin>>n;
    int a[n];
    for(int i=1;i<=n;i++) cin>>a[i];
    map<ll,int> mp;
    mp[0]=0;
    int sum=0,st=0,res=-1;
    for(int i=1;i<=n;i++)
    {
        sum+=a[i];
        if(mp.count(sum))
        {
            int kc=i-mp[sum];
            if(kc>res)
            {
                st=mp[sum]+1;
                res=kc;
            }
        }
        if(mp.cout(sum)==0)
            mp[sum]=i;
    }
    if(res==-1)
    {
        cout<<"NOT FOUND";
    }
    for(int i=st;i<st+res;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
