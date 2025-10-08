#include <bits/stdc++.h>

using namespace std;
bool MangDX(int a[],int n)
{
    int left=0;
    int right=n-1;
    while(left<right)
    {
        if(a[left]!=a[right])
        {
            return false;
        }
        left++;
        right--;
    }

    return true;
}
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    if(MangDX(a,n))
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}
