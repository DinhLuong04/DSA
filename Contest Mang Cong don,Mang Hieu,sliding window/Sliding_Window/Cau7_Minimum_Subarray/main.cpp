#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    int cur_sum=0,l=0,st=0,min_len=1e9;
    for(int r=0;r<n;r++)
    {
        cur_sum+=a[r];
        if(cur_sum>=k)
        {
            while(1)
            {
                if(cur_sum-a[l]<k) break;
                cur_sum-=a[l];
                l++;
            }
            if(r-l+1<min_len)
            {
                min_len=r-l+1;
                st=l;
            }
        }
    }
    if(min_len==1e9) cout<<-1;
    else{
        for(int i=st;i<st+min_len;i++)
        {
            cout<<a[i]<<" ";
        }
    }
    return 0;
}
