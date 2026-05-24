#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(0);
    cin.tie(0);

    string s; cin >> s;
    string target = "hello";
    int j = 0;
    for (int i = 0; i < s.size() && j < 5; i++) {
        if (s[i] == target[j]) {
            j++;
        }
    }
    cout << (j == 5 ? "YES" : "NO") << endl;

    return 0;
}