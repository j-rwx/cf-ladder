#include <bits/stdc++.h>
#include <cmath>

using namespace std;

void solve() { // LOWER LEFT, UPPER RIGHT
    int x1;
    int y1;
    int x2;
    int y2;
    cin >> x1 >> y1 >> x2 >> y2;

    int x1_second;
    int y1_second;
    int x2_second;
    int y2_second;
    cin >> x1_second >> y1_second >> x2_second >> y2_second;

    vector<vector<int>> x_intervals;
    x_intervals.push_back(vector<int>{x1,x2});
    x_intervals.push_back(vector<int>{x1_second,x2_second});

    vector<vector<int>> y_intervals;
    y_intervals.push_back(vector<int>{y1,y2});
    y_intervals.push_back(vector<int>{y1_second,y2_second});

    sort(x_intervals.begin(), x_intervals.end(), [](vector<int>& a, vector<int>& b) {
        return a[0] < b[0];
    });
    sort(y_intervals.begin(), y_intervals.end(), [](vector<int>& a, vector<int>& b) {
        return a[0] < b[0];
    });

    // overlapping intervals in the X and Y line, respectively. both must overlap for a rect:
    // (x1,x2), (x1_second, x2_second); x1_second < x2 ; new interval: [x1_second,x2]
    // (y1,y2), (y1_second, y2_second); y1_second < y2 ; new interval [y1_second,y2]

    int new_x;
    int new_x_ur;
    bool set_x = false;

    int new_y;
    int new_y_ur;
    bool set_y = false;

    if (x_intervals[1][0] < x_intervals[0][1]) {
        set_x = true;
        new_x = x_intervals[1][0];


        new_x_ur = min(x_intervals[0][1], x_intervals[1][1]);
    }

    if (y_intervals[1][0] < y_intervals[0][1]) {
        set_y = true;
        new_y = y_intervals[1][0];


        new_y_ur = min(y_intervals[0][1],y_intervals[1][1]);
    }

    if (set_x && set_y) {
        cout << new_x << " " << new_y << " " << new_x_ur << " " << new_y_ur << "\n";
    } else {
        cout <<"No Overlap\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; // for multiple test cases

    while (t--) {
        solve();

        if (t == 0) {
            continue;
        }
        cout << "\n";
    }

    return 0;
}