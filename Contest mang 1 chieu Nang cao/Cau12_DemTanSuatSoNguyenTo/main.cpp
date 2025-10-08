#include <bits/stdc++.h>

using namespace std;
bool is_prime(int n)
{
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0) return false;
    }
    return n>1;
}

int main()
{
    int n;
    vector<int> v;
    map<int,int> mp;
    while(cin>>n){
        if(is_prime(n))
        {
            mp[n]++;
            //nếu nó xuất hiện lần đầu tiên thì cho nó vào vector
            if(mp[n]==1)
            {
                v.push_back(n);
            }

        }
    }

    for(int x : v)
    {
        cout<<x<<" "<<mp[x]<<endl;
    }
    return 0;
}
