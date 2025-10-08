#include <bits/stdc++.h>

using namespace std;
bool checkInHoa(string s)
{
    for(char c : s)
    {
        if(!isupper(c))
        {
            return false;
        }
    }
    return true;

}
int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    string word;
    int cnt=0;
    while(ss>>word)
    {
        if(checkInHoa(word))
            cnt++;
    }
    cout<<cnt;

    return 0;
}
