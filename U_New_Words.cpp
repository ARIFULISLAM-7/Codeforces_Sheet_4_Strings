#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; cin >> s;
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    int count[26] = {};
    for (char c : s) {
        count[c - 'a']++;
    }
    cout << min({count['e' - 'a'], count['g' - 'a'], count['y' - 'a'], count['p' - 'a'], count['t' - 'a']}) << endl;
    
    return 0;
}
