#include <bits/stdc++.h>

using namespace std;
//in theo thứ tự xuất hiện
// Duyệt lại mảng
// Khử được những phần tử xuất hiện lần 2
int d[1001];
int flag[1001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
        cin>>x;
        d[x]++;
    }

    for(int i=0;i<n ;i++){
        if(flag[a[i]]==0){
            cout<<a[i]<<' '<<d[a[i]]<<endl;
            flag[a[i]]=1;
        }

    }
    //cách 28tech
//    for(int i=0;i<n ;i++){
//        if(d[a[i]]>0){
//            cout<<a[i]<<' '<<d[a[i]]<<endl;
//            d[a[i]]=0;
//        }
//
//    }


    return 0;
}
