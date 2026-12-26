#include <iostream>
#include <iomanip>
using namespace std;


bool same_point(double ax, double ay, double bx, double by) {
    return ax == bx && ay == by;
}

void solve() {
    double x1_f, y1_f;
    double x2_f, y2_f;
    double x1_s, y1_s;
    double x2_s, y2_s;

    cout << fixed << setprecision(3);

    while (cin >> x1_f >> y1_f >> x2_f >> y2_f >> x1_s >> y1_s >> x2_s >> y2_s) {
        double mx, my, ax, ay, bx, by;

        if (same_point(x1_f, y1_f, x1_s, y1_s) || same_point(x1_f, y1_f, x2_s, y2_s)) {
            mx = x1_f; my = y1_f;
            ax = x2_f; ay = y2_f;
        } else {
            mx = x2_f; my = y2_f;
            ax = x1_f; ay = y1_f;
        }

        if (same_point(x1_s, y1_s, mx, my)) {
            bx = x2_s; by = y2_s;
        } else {
            bx = x1_s; by = y1_s;
        }

        double x4 = ax + bx - mx;
        double y4 = ay + by - my;

        cout << x4 << ' ' << y4 << '\n';
    }
}
/*
1.000 0.000 (+)
3.500 3.500 (-)
3.500 3.500 
0.000 1.000 (+)
= (-2.5, 2.5)
*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}