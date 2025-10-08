#include <bits/stdc++.h>

using namespace std;
//cach 1
int SoNhoNhat(int a[],int n){
    int Min=INT_MAX;
    for(int i=0;i<n;i++ ){
        Min=min(a[i],Min);
    }
    return Min;

}
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
//cach 1
//    int cnt=0;
//    int Min=SoNhoNhat(a,n);
//    for(int x : a){
//        if(x==Min){
//            cnt++;
//        }
//    }

//cach 2 : chi can 1 vong lap
    int cnt=1;
    int min_val=INT_MAX;
    for(int x :a){
        if(x<min_val)
        {
            min_val=x;
            cnt=1;
        }
        else if(x==min_val)
        {
            cnt++;
        }
    }

    cout<<cnt;
    return 0;
}
