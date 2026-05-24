#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    string s; cin >> s;
    while (q--) {
        string op; cin >> op;
        if (op == "pop_back") {
            s.pop_back();
        } else if (op == "front") {
            cout << s.front() << endl;
        } else if (op == "back") {
            cout << s.back() << endl;
        } else if (op == "sort") {
            int l, r;
            cin >> l >> r;
            if (l > r) {
                swap(l, r);
            }
            sort(s.begin() + l - 1, s.begin() + r);
        } else if (op == "reverse") {
            int l, r;
            cin >> l >> r;
            if (l > r) {
                swap(l, r);
            }
            reverse(s.begin() + l - 1, s.begin() + r);
        } else if (op == "print") {
            int pos; cin >> pos;
            cout << s[pos - 1] << endl;
        } else if (op == "substr") {
            int l, r;
            cin >> l >> r;
            if (l > r) {
                swap(l, r);
            }
            cout << s.substr(l - 1, r - l + 1) << endl;
        } else if (op == "push_back") {
            char x; cin >> x;
            s.push_back(x);
        }
    }

    return 0;
}