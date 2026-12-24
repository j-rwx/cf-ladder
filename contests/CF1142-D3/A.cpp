#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
#include <deque>
using namespace std;

void solve() {
    int num_knights;
    cin >> num_knights;

    deque<int> knights;
    for (int i = 0; i < num_knights; i++) {
        int amount;
        cin >> amount;

        knights.push_back(amount);
    }

    if (num_knights == 1) {
        cout << knights[0] << "\n";
        return;
    }
    if (num_knights == 2) {
        cout << max(knights[0],knights[1]) -1 << "\n";
        return;
    }

    long long c = -999999999999;
    int m = -1;

    for (int i = 0; i < knights.size(); i++) {
        int s = knights[i];

        if (s >= c) {
            c = s;
            m = i;
        }
    }

    if (knights.front() == c || knights.back() == c) {
        cout << c - 1 << "\n";
    } else{
        cout << c - 2 << "\n";
    }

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