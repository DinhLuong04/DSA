#include <bits/stdc++.h>

using namespace std;
bool isPrime(int n){
    if(n<2){
        return false;
    }
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main()
{
    int n;cin>>n;
    int a[n];
    int sum=0;
    for(int &x : a)
    {
        cin>>x;
        sum+=x;
    }


    //cách 1 for trâu
//    for (int i=1;i<n-1;i++){
//        int sumLeft=0,sumRight=0;
//        for(int j=0;j<i;j++)
//        {
//            sumLeft+=a[j];
//        }
//        for(int j=n-1;j>i;j--)
//        {
//            sumRight+=a[j];
//        }
//        if(isPrime(sumLeft)&&isPrime(sumRight))
//        {
//            cout<<i<<" ";
//        }
//    }
    //cách 2:
    int sumLeft=a[0];
    for(int i=1;i<n-1;i++)
    {
        int sumRight=sum-(sumLeft+a[i]);
        if(isPrime(sumLeft)&&isPrime(sumRight))
        {
            cout<<i<<' ';
        }
        sumLeft+=a[i];
    }
    return 0;
}
