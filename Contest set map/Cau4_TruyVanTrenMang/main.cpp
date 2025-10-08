#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin >>x;
    multiset<int> ms(a,a+n);
    int q;cin>>q;
    while(q--)
    {
        int choose;cin>>choose;
        if(choose==1){
            int x;cin>>x;
            ms.insert(x);
        }
        else if(choose==2)
        {
            int x;cin>>x;
            if(ms.count(x)!=0){
                auto it=ms.find(x);
                ms.erase(it);
            }
        }
        else if(choose==3)
        {
            int x;cin>>x;
            if(ms.find(x)!=ms.end())
            {
                cout<<"YES"<<endl;
            }
            else {
                cout<<"NO";
            }
        }
    }
    return 0;
}
