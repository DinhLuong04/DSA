#include <bits/stdc++.h>

using namespace std;

int main()
{
     //tìm độ chênh lệch nhỏ nhất giữa 2 phần tử bất kỳ
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int min_val=INT_MAX;
    sort(a, a + n);
    //cach cua tôi
//    for(int i=1;i<n-1;i++)
//    {
//        int kcTrai=abs(a[i-1]-a[i]);
//        int kcPhai=abs(a[i+1]-a[i]);
//        int tmp=min(kcTrai,kcPhai);
//        if(tmp<min_val){
//            min_val=tmp;
//        }
//    }
    //cách 28tech
    for(int i=1;i<n;i++){
        min_val=min(min_val,a[i]-a[i-1]);
    }
    cout<<min_val;
    return 0;
}
