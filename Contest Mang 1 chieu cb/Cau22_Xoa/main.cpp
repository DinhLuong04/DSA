#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,x;cin>>n>>x;
    vector <int> res(n);
    for(int &v : res) cin>>v;

    int ok=0;
    for(int i=0;i<n;i++)
    {
        if(res[i]==x)
        {
            res.erase(res.begin()+i);
            ok=1;
            break;
        }
    }
    if(ok==0){
        cout<<"NOT FOUND";
    }
    else{
        for(int x : res){
            cout<<x<<" ";
        }
    }
    return 0;
}
