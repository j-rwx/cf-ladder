#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a;
    cin >> a;

    if (a > 0 && a < 180 && a >= 3 && (360 % (180-a) == 0)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; 

    while (t--) {
        solve();
    }

    return 0;
}