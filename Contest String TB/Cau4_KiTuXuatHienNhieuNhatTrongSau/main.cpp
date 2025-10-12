#include <bits/stdc++.h>
using namespace std;

int cnt[256];

int main() {
    string s;
    getline(cin, s);

    for (char c : s)
        cnt[(unsigned char)c]++;

    int ts_max = INT_MIN, ts_min = INT_MAX;
    char res_max = 0, res_min = 0;

    // chỉ duyệt chữ cái A-Z và a-z
    for (char c = 'A'; c <= 'Z'; ++c)
        if (cnt[c] > 0) {
            if (cnt[c] > ts_max || (cnt[c] == ts_max && c > res_max))
                ts_max = cnt[c], res_max = c;
            if (cnt[c] < ts_min || (cnt[c] == ts_min && c > res_min))
                ts_min = cnt[c], res_min = c;
        }

    for (char c = 'a'; c <= 'z'; ++c)
        if (cnt[c] > 0) {
            if (cnt[c] > ts_max || (cnt[c] == ts_max && c > res_max))
                ts_max = cnt[c], res_max = c;
            if (cnt[c] < ts_min || (cnt[c] == ts_min && c > res_min))
                ts_min = cnt[c], res_min = c;
        }

    cout << res_max << " " << ts_max << endl;
    cout << res_min << " " << ts_min << endl;
}
