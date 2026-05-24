#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    for (char& c : s) {
        if (c >= 'a' && c <= 'z') {
            c -= 32;
        } else if (c == ',') {
            c = ' ';
        } else {
            c += 32;
        }
    }
    cout << s << endl;

    return 0;
}