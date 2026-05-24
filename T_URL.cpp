#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    string query = s.substr(s.find('?') + 1);
    while (!query.empty()) {
        int ampos = query.find('&');
        string para;
        if (ampos == string :: npos) {
            para = query;
        } else {
            para = query.substr(0, ampos);
        }
        int eqpos = para.find('=');
        string key = para.substr(0, eqpos);
        string val = para.substr(eqpos + 1);
        cout << key << ": " << val << endl;
        if (ampos == string :: npos) {
            break;
        } else {
            query = query.substr(ampos + 1);
        }
    }

    return 0;
}