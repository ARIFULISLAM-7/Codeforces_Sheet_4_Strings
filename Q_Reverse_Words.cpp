#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    getline (cin, s);
    // reverse(s.begin(), s.end());
    // cout << s << endl;

    istringstream iss(s);
    string res, word;
    while (iss >> word) {
        reverse(word.begin(), word.end());
        res += (res.empty() ? "" : " ") + word;
    }
    cout << res << endl;
    
    return 0;
}
