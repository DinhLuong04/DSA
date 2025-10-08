#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int X, Y;
    cin >> X >> Y;

    int l = 0, res = 0;
    int cnt2 = 0, cnt8 = 0;

    for (int r = 0; r < s.length(); r++) {
        if (s[r] == '2') cnt2++;
        else if (s[r] == '8') cnt8++;

        while (cnt2 > X || cnt8 > Y) {
            if (s[l] == '2') cnt2--;
            else if (s[l] == '8') cnt8--;
            l++;
        }

        res = max(res, r - l + 1);
    }

    cout << res << endl;
    return 0;
}
