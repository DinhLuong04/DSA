#include <bits/stdc++.h>
using namespace std;

int main() {
    // Khai báo biến S để lưu nguyên cả dòng input
    string S;

    // Đọc nguyên cả dòng từ input (bao gồm cả dấu cách)
    getline(cin, S);

    // Tạo một "luồng nhập" từ chuỗi S
    // istringstream giống như cin, nhưng nó lấy dữ liệu từ chuỗi S
    istringstream iss(S);

    // Biến word để lưu từng từ tách ra từ dòng S
    string word;

    // Dùng set để lưu các từ duy nhất
    // Set tự sắp xếp các phần tử theo thứ tự từ điển
    set<string> se;

    // Đọc từng từ cho đến hết dòng
    while (iss >> word) {
        se.insert(word);  // Thêm từ vào set
    }

    // In ra số lượng từ khác nhau
    cout << se.size() << endl;

    // In ra từ có thứ tự từ điển nhỏ nhất và lớn nhất
    // *se.begin() là phần tử nhỏ nhất
    // *se.rbegin() là phần tử lớn nhất
    cout << *se.begin() << " " << *se.rbegin() << endl;

    return 0;
}
