#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    getline(cin, s);
    // cout << s << endl;

    int pos = s.find('\\');
    cout << s.substr(0, pos) << endl;

    return 0;
}