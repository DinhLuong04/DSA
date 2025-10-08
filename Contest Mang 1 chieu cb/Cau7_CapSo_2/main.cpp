#include <bits/stdc++.h>

using namespace std;

int main()
{
    //tìm độ chênh lệch nhỏ nhất giữa 2 phần tử bất kỳ
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int min_val=INT_MAX;
    for(int i;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(abs(a[i]-a[j])<min_val)
            {
                min_val=abs(a[i]-a[j]);
            }
        }
    }
    cout<<min_val;
    return 0;
}
