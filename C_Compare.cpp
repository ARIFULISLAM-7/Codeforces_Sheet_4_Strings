#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string x, y;
    cin >> x >> y;
    
    if (x <= y) {
        cout << x << endl;
    } else {
        cout << y << endl;
    }
    
    return 0;
}