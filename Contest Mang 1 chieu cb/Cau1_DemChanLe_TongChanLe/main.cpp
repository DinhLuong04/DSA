#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    int tongLe,tongChan,cntLe,cntChan=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]%2==0)
        {
            cntChan++;
            tongChan+=a[i];
        }
        else{
            cntLe++;
            tongLe+=a[i];
        }
    }

    cout<<cntChan<<endl;
    cout<<cntLe<<endl;
    cout<<tongChan<<endl;
    cout<<tongLe;

    return 0;
}
