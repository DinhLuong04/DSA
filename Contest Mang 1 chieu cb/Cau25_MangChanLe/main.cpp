#include <iostream>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false); // Tối ưu hóa I/O
    cin.tie(NULL);                   // Tối ưu hóa I/O

    int count_even = 0;
    int count_odd = 0;
    int num;

    // Vòng lặp này sẽ đọc số cho đến khi gặp EOF
    // (ví dụ: khi bạn ấn Ctrl+Z trên Windows hoặc Ctrl+D trên Linux/macOS trong terminal)
    // Hoặc khi file input đã hết dữ liệu
    while (cin >> num) {
        if (num % 2 == 0) {
            count_even++;
        } else {
            count_odd++;
        }
    }

    if (count_even > count_odd) {
        cout << "CHAN" << endl;
    } else if (count_even < count_odd) {
        cout << "LE" << endl;
    } else {
        cout << "CHANLE" <<endl;
    }

    return 0;
}
