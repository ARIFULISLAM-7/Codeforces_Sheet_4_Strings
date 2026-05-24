#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    int bal = 0, count = 0, start = 0;
    vector <string> parts;

    for (int i = 0; i < (int)s.size(); i++) {
        bal += (s[i] == 'R') ? 1 : -1;
        if (bal == 0) {
            parts.push_back(s.substr(start, i - start + 1));
            start = i + 1;
            count++;
        }
    }
    cout << count << endl;
    for (string& p : parts) {
        cout << p << endl;
    }

    return 0;
}