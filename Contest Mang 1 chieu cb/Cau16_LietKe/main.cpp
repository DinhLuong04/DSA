#include <bits/stdc++.h>

using namespace std;
bool is_prime(int n)
{
    if(n<2)
    {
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
bool is_reversible(int n){
    int origin=n;
    int reversed=0;
    while(n>0){
        int digit=n%10;
        reversed=reversed*10+digit;
        n/=10;
    }
    return origin == reversed;
}

bool isPerfectSquare(int n) {
    if(n<0) return false;
    int sq=sqrt(n);
    return sq*sq==n;
}
bool isSumIsPrime(int n)
{
    int sum=0;
    while(n>0){
        sum+=n%10;
        n/=10;
    }
    return is_prime(sum);
}
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    int cntPrime=0,cntReversed=0,cntPerfectSquare=0,cntSumIsPrime=0;
    for(int x : a){
        if(is_prime(x))
        {
            cntPrime++;
        }
        if(is_reversible(x))
        {
            cntReversed++;
        }
        if(isPerfectSquare(x))
        {
            cntPerfectSquare++;
        }
        if(isSumIsPrime(x)){
            cntSumIsPrime++;
        }
    }

    cout<<cntPrime<<endl<<cntReversed<<endl<<cntPerfectSquare<<endl<<cntSumIsPrime;

    return 0;
}
