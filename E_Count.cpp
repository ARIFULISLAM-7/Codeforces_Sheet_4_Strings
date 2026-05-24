#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    long long count = 0;
    for (int i = 0; i < s.size(); i++) {
        count += s[i] - '0';
    }
    cout << count << endl;

    return 0;
}