#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for (int &x : a) cin>>x;
    int x;cin>>x;
    int cntNhoHon=0,cntLonHon=0;
    for(int c : a){
        if(c<x)
        {
            cntNhoHon++;
        }
        else if(c>x)
        {
            cntLonHon++;
        }
    }
    cout<<cntNhoHon<<endl;
    cout<<cntLonHon;
    return 0;
}
