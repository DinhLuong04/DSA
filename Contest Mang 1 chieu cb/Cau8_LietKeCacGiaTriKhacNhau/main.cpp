#include <bits/stdc++.h>

using namespace std;
int d[1001];
int main()
{
    int n;cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    //đánh dấu số lần xuất hiện
    for (int i=0;i<n;i++)
    {
        if(d[a[i]]!=1){
            d[a[i]]=1;
            cout<<a[i]<<" ";
        }

    }
   //cách 1: for trâu,đánh dấu sự xuất hiện;in ra lần đầu tiên ,kiểm tra đằng sau nếu có thì gán nó bằng -1
//   for(int i=0;i<n;i++)
//   {
//       if(a[i]>=0){
//           cout<<a[i]<<' ';
//           for(int j=i+1;j<i;j++)
//           {
//               if(a[j]==a[i])
//               {
//                   a[j]=-1;
//               }
//           }
//       }
//   }

    return 0;
}
