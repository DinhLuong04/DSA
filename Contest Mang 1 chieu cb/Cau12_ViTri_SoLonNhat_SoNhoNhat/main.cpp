#include <bits/stdc++.h>

using namespace std;
int find_max_val(int n,int a[]){
    int max_val=INT_MIN;
    for(int i=0;i<n;i++)
    {
        max_val=max(a[i],max_val);
    }
    return max_val;
}

int find_min_val(int n,int a[]){
    int min_val=INT_MAX;
    for(int i=0;i<n;i++)
    {
       min_val=min(a[i],min_val);
    }
    return min_val;
}

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    //Cách của tôi
//    int min_val=find_min_val(n,a);
//    int max_val=find_max_val(n,a);
//    for(int i=0;i<n;i++)
//    {
//        if(a[i]==min_val)
//        {
//            cout<<i<<" ";
//            break;
//        }
//    }
//
//    for(int i=n-1;i>=0;i--)
//    {
//        if(a[i]==max_val)
//        {
//            cout<<i<<" ";
//            break;
//        }
//    }
    //cách của 28tech: tìm min chỉ cần cập nhật idx khi ( <= ) min_val ,tìm max thì chỉ cần lớn hơn là cập nhật idx
    int min_val=INT_MAX,max_val=INT_MIN,idx_min_val=0,idx_max_val=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]<=min_val){
            min_val=a[i];
            idx_min_val=i;
        }
        if(a[i]>max_val){
            max_val=a[i];
            idx_max_val=i;
        }
    }
    cout<<idx_min_val<<" "<<idx_max_val;
    return 0;
}
