#include <bits/stdc++.h>

using namespace std;
//kĩ thuật 2 con trỏ
//2 con trỏ tức là dùng 2 biến chỉ số (pointer hoặc index) để duyệt qua một hoặc hai dãy số (mảng, chuỗi, …).
//1. Trộn hai dãy đã sắp xếp (merge)
//→ ví dụ bài của bạn
//
//Trộn hai mảng sắp xếp
//
//Đếm số phần tử giống nhau giữa hai mảng
//
//Tìm hợp / giao hai tập hợp đã sắp xếp
//
//2. Tìm đoạn con (subarray) thỏa mãn điều kiện
//Ví dụ:
//
//Tìm đoạn con có tổng ≤ K
//
//Tìm đoạn con dài nhất không có phần tử trùng
//
//Tìm đoạn con chứa đúng K phần tử khác nhau
//
//Cách làm:
//
//Dùng 2 con trỏ trái - phải (l, r) trượt trên mảng
//
//Rộng dần / thu hẹp đoạn để thỏa mãn điều kiện
//
//→ Rất hay trong sliding window
//
//3. Xử lý bài toán mảng 2 chiều
//Ví dụ:
//
//Đếm số hình chữ nhật có tổng ≤ K
//
//Tìm đường chéo dài nhất có các giá trị liên tiếp
//
//Thường kết hợp 2 con trỏ + prefix sum.
//
//4. Bài toán khoảng cách (distance)
//Ví dụ:
//
//Tìm 2 phần tử gần nhau nhất (trong mảng đã sort)
//
//Tìm 2 số có tổng gần giá trị X nhất
//
//5. Đếm cặp thỏa mãn điều kiện
//Ví dụ:
//
//Đếm số cặp (i, j) sao cho A[i] + A[j] ≤ K
//
//Đếm số cặp có hiệu ≤ K
//
//Nếu mảng đã sort → 2 con trỏ sẽ nhanh gấp nhiều lần for lồng.
int main()
{
    int n,m;cin>>n>>m;
    int a[n];
    int b[m];
    for(int &x : a) cin>>x;
    for(int &x : b) cin>>x;

    //kĩ thuật 2 con trỏ
    int i=0,j=0;
    while(i<n&&j<m)
    {
        if(a[i]<=b[j])
        {
            cout<<a[i]<<" ";
            i++;
        }
        else{
            cout<<b[j]<<" ";
            j++;
        }
    }
    //in nốt mảng còn lại:nếu mảng nào chưa in hết thì sẽ chạy vòng lặp while để in nốt
    while(i<n){
        cout<<a[i]<<" ";
        i++;
    }

    while(j<m){
        cout<<b[j]<<" ";
        j++;
    }


    return 0;
}
