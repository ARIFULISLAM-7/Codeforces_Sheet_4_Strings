#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    string rev = s;
    reverse(rev.begin(), rev.end());

    if (s == rev) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}