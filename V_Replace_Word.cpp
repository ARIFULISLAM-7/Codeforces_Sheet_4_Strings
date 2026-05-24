#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    string res = "";
    int i = 0;
    while (i < s.size()) {
        if (s.substr(i, 5) == "EGYPT") {
            res += ' ';
            i += 5;
        } else {
            res += s[i];
            i++;
        }
    }
    cout << res << endl;

    return 0;
}