#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    cin >> s;
    map<char, int> mp;
    for (char c : s)
    {
        mp[c]++;
    }

    auto max_it = mp.begin();
    auto min_it = mp.begin();

    for (auto it = mp.begin(); it != mp.end(); ++it)
    {
        if (it->second > max_it->second) {
            max_it = it;
        }
        else if (it->second == max_it->second && it->first < max_it->first) {
            max_it = it;
        }

        if (it->second < min_it->second) {
            min_it = it;
        }
        else if (it->second == min_it->second && it->first > min_it->first) {
            min_it = it;
        }
    }

    cout << max_it->first << " " << max_it->second << endl;
    cout << min_it->first << " " << min_it->second << endl;
    cout << mp.size() << endl;

    return 0;
}
