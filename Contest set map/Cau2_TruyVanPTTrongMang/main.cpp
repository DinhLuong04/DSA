#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;cin>>n;
    int a[n];
    //khai báo set
    set<int> se;
    for(int &x : a)
    {
        cin>>x;
        //thêm phân tử vào set /O(nlogn)
        se.insert(x);
    }
    int q;cin>>q;
    while(q--){
        int x;cin>>x;
        if(se.find(x)!=se.end()){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
