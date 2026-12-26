#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;


void solve() {
    double d; // diameter (centimeters)
    double h; // inital water amt from bottom (centimeters)
    double v; // water drinking (milliliters / s)
    double e; // water rising (centimeters /s)

    cin >> d >> h >> v >> e;

    if (h == 0) {
        cout << "YES\n";
        cout << "0\n";
    }

    // vol of cylinder: pi * (d/2)^2 * h
    double cubic_cm_initial = acos(-1.0) * pow(d/2,2) * h;
    double cubic_cm_rate = acos(-1.0) * pow(d/2,2) * e; // cubic cm per second

    double net_rate = cubic_cm_rate - v;

    if (net_rate >= 0) {
        cout << "NO\n";
        return;
    }

    double time = -cubic_cm_initial / net_rate;

    cout << "YES\n";
    cout << setprecision(13) << time << "\n";

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;

    while (t--) {
        solve();
    }

    return 0;
}