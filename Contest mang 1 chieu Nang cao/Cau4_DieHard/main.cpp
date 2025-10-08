#include <iostream>

using namespace std;
int d[1000001];
bool check(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        if(a[i]==25)
        {
            d[25]++;
        }
        else if(a[i]==50){
            if(d[25]==0) return false;
            d[50]++;
            d[25]--;
        }
        else if(a[i]==100)
        {
            if(d[50]>0&&d[25]>0)
            {
                d[100]++;
                d[50]--;
                d[25]--;
            }
            else if(d[25]>=3)
            {
                d[100]++;
                d[25]-=3;
            }
            else{
                return false;
            }

        }
    }
}
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    if(check(a,n))
    {
        cout<<"YES";
    }
    else cout<<"NO";
    return 0;
}
