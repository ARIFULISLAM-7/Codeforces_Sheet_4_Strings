#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    int n = s.size();
    if (n == 1) {
        cout << s << endl;
        return 0;
    }
    string ans = "";
    for (int i = 1; i < n; i++) {
        string left = s.substr(0, i);
        string right = s.substr(i);
        sort (left.begin(), left.end());
        sort (right.begin(), right.end());
        string can = left + right;
        if (ans.empty() || can < ans) {
            ans = can;
        }
    }
    cout << ans << endl;
    
    return 0;
}