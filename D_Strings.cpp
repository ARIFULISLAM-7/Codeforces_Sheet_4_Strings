#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string a, b;
    cin >> a >> b;
    cout << a.size() << " " << b.size() << endl;
    cout << a + b << endl;
    swap(a[0], b[0]);
    cout << a << " " << b << endl;
    return 0;
}