#include <bits/stdc++.h>
using namespace std;
int main () {
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);

    string s; cin >> s;
    int cost[26];
    for (int i = 0; i < 26; i++) {
        cin >> cost[i];
    }
    int n = s.size();
    int i = 0;
    while (i < n) {
        if (s[i] == '?') {
            int j = i;
            while (j < n && s[j] == '?') {
                j++;
            }
            int leftCost = (i > 0) ? cost[s[i - 1] - 'a'] : -1;
            int rightCost = (j < n) ? cost[s[j] - 'a'] : -1;
            int low, high;
            if (leftCost == -1 && rightCost == -1) {
                low = high = 0;
            } else if (leftCost == -1) {
                low = high = rightCost;
            } else if (rightCost == -1) {
                low = high = leftCost;
            } else {
                low = min (leftCost, rightCost);
                high = max (leftCost, rightCost);
            }
            char best = 'a';
            int bestDiff = INT_MAX;
            for (int c = 0; c < 26; c++) {
                int iv = cost[c];
                int diff = 0;
                if (leftCost != -1) {
                    diff += abs (iv - leftCost);
                }
                if (rightCost != -1) {
                    diff += abs (iv - rightCost);
                }
                if (diff < bestDiff) {
                    bestDiff = diff;
                    best = 'a' + c;
                }
            }
            for (int k = i; k < j; k++) {
                s[k] = best;
                i = j;
            }
        } else {
            i++;
        }
    }
    long long total = 0;
    for (int i = 0; i < n - 1; i++) {
        total += abs (cost[s[i] - 'a'] - cost[s[i + 1] - 'a']);
    }
    cout << total << endl << s << endl;

    return 0;
}