#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    //tính cửa sổ cỡ k đầu tiên
    int sum=0;
    for(int i=0;i<k;i++)
    {
        sum+=a[i];
    }
    int start=0;
    int max_val=INT_MIN;
    int first=0,second=0;
    for(int i=k;i<n;i++)
    {
        sum=sum-a[start]+a[i];
        if(max_val<sum)
        {
            max_val=sum;
            first=start+1;
            second=i+1;
        }
        start++;
    }
    cout<<max_val<<endl;
    for(int i=first;i<second;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
