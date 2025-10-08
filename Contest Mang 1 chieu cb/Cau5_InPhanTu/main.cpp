#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a){
        cin>>x;
    }
    bool check=false;
    //cach 1
//    for(int i=0;i<n;i++){
//        if(a[i]%2==0&&i%2==0)
//        {
//            cout<<a[i]<<' ';
//            check=true;
//        }
//
//    }
    //Cach 2
    for(int i=0;i<n;i+=2){
        if(a[i]%2==0)
        {
            cout<<a[i]<<' ';
            check=true;
        }

    }
    if(!check){
        cout<<"NONE";
    }
    return 0;
}
