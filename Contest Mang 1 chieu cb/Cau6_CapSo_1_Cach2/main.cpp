#include <bits/stdc++.h>

using namespace std;
//sử dụng mảng đánh dấu
int d[1001];
//tìm max để in không bị dư thừa
int so_Max(int a[],int n){
    int max_val=INT_MIN;
    for(int i=0;i<n;i++){
        max_val=max(max_val,a[i]);
    }
    return max_val;
}
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a)
    {
        cin>>x;
        //cach danh dau 2: danh dau trong luc nhap
        d[x]++;
    }
    int k;cin>>k;
    int cnt=0;
    int max_val=so_Max(a,n);
    //cach danh dau 1
//    for(int i=0;i<n;i++)
//    {
//        d[a[i]]++;
//    }
//in mang danh dau toi uu: chỉ cần duyệt tới max
//    for(int i=0;i<=max_val;i++)
//    {
//        if(d[i]!=0){
//            cout<<i<<" : "<<d[i]<<endl;
//        }
//    }
    for(int x=0;x<=k/2;x++)
    {
        //tính số còn thiếu để tổng bằng k : ví dụ x+missing =k
        int missing=k-x;
        if(x!=missing){
            //trường hợp nếu x và missing khác nhau thì sẽ lấy tần suất của x nhân tần suất của số thiếu
            cnt+=d[x]*d[missing];
        }
        else
        {
            //trường hợp nếu x và missing bằng nhau sẽ tính bẳng tổ hợp chập k : công thức c(c-1)/2
            cnt+=d[x]*(d[missing]-1)/2;
        }
    }
    cout<<cnt;
    return 0;
}
