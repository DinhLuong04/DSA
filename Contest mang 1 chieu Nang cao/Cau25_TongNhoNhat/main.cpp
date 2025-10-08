#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    char a[n];
    for(char &x : a) cin>>x;
    sort(a,a+n);
    string num1,num2;
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        {
            num1+=a[i];
        }
        else{
            num2+=a[i];
        }
    }
    cout<<stoll(num1)+stoll(num2);
    return 0;
}
