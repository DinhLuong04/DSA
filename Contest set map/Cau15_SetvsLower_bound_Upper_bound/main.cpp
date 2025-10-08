#include <bits/stdc++.h>

using namespace std;
int giatriDauTien_LonHon_val(multiset<int> mse,int x)
{

    for(int val : mse)
    {
        if(val>=x)
        {
            return val;
        }
    }
    return -1;

}

int lonNhat_NhoHon_val(multiset<int> mse,int x)
{
    int value=-1;
    for(int val : mse)
    {
        if(val<=x)
        {
            value=x;
        }
    }
    return value;

}

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    multiset<int> mse(a,a+n);
    int t;cin>>t;
    while(t--)
    {
        int lc;cin>>lc;
        if(lc==1)
        {
            int x;cin>>x;
            mse.insert(x);

        }
        else if(lc==2)
        {
            int x;cin>>x;
            if(mse.find(x)!=mse.end())
            {
                auto it=mse.find(x);
                mse.erase(it);
            }
        }
        else if(lc==3)
        {
            int x;cin>>x;
            int val=giatriDauTien_LonHon_val(mse,x);
            cout<<val<<endl;
        }
        else if(lc==4)
        {
            int x;cin>>x;
            int val=lonNhat_NhoHon_val(mse,x);
            cout<<val<<endl;
        }
    }
    return 0;
}
