#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    sort(s.begin(), s.end());

    map <char, int> freq;
    for (int i = 0; i < s.size(); i++) {
        freq[s[i]]++;
    }
    for (auto& p : freq) {
        cout << p.first << " : " << p.second << endl;
    }

    return 0;
}