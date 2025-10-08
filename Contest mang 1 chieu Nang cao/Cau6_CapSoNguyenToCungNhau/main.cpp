#include <bits/stdc++.h>
//số nguyên tố cùng nhau là cặp số nguyên tố có ước chung lớn nhất là 1
using namespace std;

int gcd(int a,int b)
{
    while(b!=0)
    {
        int tmp=a%b;
        a=b;
        b=tmp;
    }
    return a;

}


int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(gcd(a[i],a[j])==1)
                cnt++;
        }
    }
    cout<<cnt;
    return 0;
}
