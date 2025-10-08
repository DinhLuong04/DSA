#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n,k;cin>>n>>k;
    int a[n];
    for(int &x : a) cin>>x;
    //cách của tôi
    int vt=k-1;
    for(int i=0;n-i>=k;i++)
    {
        int sum=0;
        for(int j=i;j<=vt;j++)
        {
            sum+=a[j];
        }
        cout<<sum<<" ";
        vt++;
    }
    cout<<endl<<"==========="<<endl;
    //Sliding Window
    //Thay vì tính toán lại từ đầu cho mỗi dãy con, nó duy trì một "cửa sổ"
//    với kích thước cố định hoặc linh hoạt trượt dọc theo dữ liệu. Khi cửa sổ trượt,
//    nó loại bỏ phần tử cũ ở một đầu và thêm phần tử mới ở đầu kia,
//    từ đó cập nhật kết quả một cách hiệu quả chỉ với một vài phép toán,
//     thay vì duyệt lại toàn bộ các phần tử trong cửa sổ.
    //giải
    //tính tổng cửa sổ đầu tiên
    int sum =0;
    for(int i=0;i<k;i++)
    {
        sum+=a[i];
    }
    cout<<sum<<" ";

    //tính các cửa số còn lại
    //Bản chất là khi tính mảng con liên tiếp thì : xóa 1 phần tử cũ ,thêm 1 phần tử mới
    //Trong bài này sẽ xóa thằng đầu tiên và thêm thằng kế tiếp sau K
    for(int i=1;i<=n-k;i++)
    {
        sum=sum-a[i-1]+a[k+i-1];
        cout<<sum<<" ";
    }

    return 0;
}
