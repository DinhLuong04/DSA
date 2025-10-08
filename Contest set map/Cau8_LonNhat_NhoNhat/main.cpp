#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    multiset<int> se(a,a+n);
    int q;cin>>q;
    int choose;
    while(q--){
        cin>>choose;
        switch(choose)
        {
            case 1:{
                int x;cin>>x;
                se.insert(x);
                break;
            }
            case 2:{
                int x;cin>>x;
                se.erase(x);

                break;
            }
            case 3:{
                cout<<*se.begin()<<endl;
                break;
            }
            case 4:{
                cout<<*prev(se.end())<<endl;
                break;
            }
        }
    }
    return 0;
}
