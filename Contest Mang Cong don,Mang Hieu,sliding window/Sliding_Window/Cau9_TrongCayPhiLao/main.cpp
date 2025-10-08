#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    int sum=0;
    for(int &x : a)
    {
        cin>>x;
        sum+=x;
    }
    if(sum<k) cout<<-1;
    else{
            int min_0=k,cur_0=0;
        for(int i=0;i<k;i++)
        {
            if(a[i]==0) cur_0++;
        }
        min_0=min(min_0,cur_0);
        for(int i=k;i<n;i++)
        {
            if(a[i]==0) cur_0++;
            if(a[i-k]==0) cur_0--;
            min_0=min(min_0,cur_0);
        }

        cout<<min_0;
    }

    return 0;
}
