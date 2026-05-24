#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);
    int count = 0;
    bool w = false;
    for (char c : s) {
        if (isalpha(c)) {
            if (!w) {
                count++;
                w = true;
            }
        } else {
            w = false;
        }
    }
    
    cout << count << endl;

    return 0;
}