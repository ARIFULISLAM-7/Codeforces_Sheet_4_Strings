#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;
    string s; cin >> s;
    
    int count = 1;
    for (int i = 1; i < s.size(); i++) {
        if (s[i] != s[i - 1]) {
            count++;
        }
    }
    cout << count << endl;

    return 0;
}