#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    int initial = 1;

    reverse(s.begin(),s.end());

    long long goal = 1;
    for (int i = 0; i < s.size(); i++) {
        char c = s[i];
        if (i == 0 && c != 'S') {
            cout << -1 << "\n";
            return;
        }
        if (c == 'S') {
            goal = goal * 2 + 1;
        } else {
            goal += 1;
        }
    }
    cout << goal << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; // for multiple test cases

    while (t--) {
        solve();
    }

    return 0;
}