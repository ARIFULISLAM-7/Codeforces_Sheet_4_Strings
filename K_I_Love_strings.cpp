#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    int te; cin >> te;
    while (te--) {
        string s, t;
        cin >> s >> t;
        int ns = s.size();
        int nt = t.size();
        int minl = min(ns, nt);
        for (int i = 0; i < minl; i++) {
            cout << s[i] << t[i];
        }
        cout << s.substr(minl) << t.substr(minl) << endl;
    }

    return 0;
}