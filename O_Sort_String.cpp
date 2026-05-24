#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int freq[26] = {0};
    for (int i = 0; i < n; i++) {
        char c; cin >> c;
        freq[c - 'a']++;
    }
    for (int i = 0; i < 26; i++) {
        for (int j = 0; j < freq[i]; j++) {
            cout << char('a' + i);
        }
    }
    cout << endl;

    return 0;
}
