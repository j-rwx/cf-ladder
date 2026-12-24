#include <bits/stdc++.h>
#include <cmath>
using namespace std;


void solve() {
    int n; // amount of lines
    int k; // amount of papers

    // distance between 2 points: sqrt((y2 - y1)^2 + (x2 - x1)^2)
    cin >> n >> k;

    double prev_x;
    double prev_y;

    double dist = 0;
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            cin >> prev_x >> prev_y;
            continue;
        }
        double x;
        double y;

        cin >> x >> y;

        dist += sqrt(pow(y - prev_y,2)  + pow(x - prev_x,2));
        prev_x = x;
        prev_y = y;
    }

    double res = k * (dist / 50.0);
    cout << setprecision(10) << res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t; // for multiple test cases

    while (t--) {
        solve();
    }

    return 0;
}