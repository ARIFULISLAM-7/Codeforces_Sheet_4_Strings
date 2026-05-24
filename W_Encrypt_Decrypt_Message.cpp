#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    int q; cin >> q;
    string s; cin >> s;
    string Key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    string Original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string res = "";
    if (q == 1) {
        for (char c : s) {
            int idx = Original.find(c);
            res += Key[idx];
        }
    } else {
        for (char c : s) {
            int idx = Key.find(c);
            res += Original[idx];
        }
    }
    cout << res << endl;

    return 0;
}