#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

typedef long double ld;

ld tolerance = 1e-12L;

vector<ld> gen_lantern_intervals(ld d, vector<ld>& lanterns) {
    vector<vector<ld>> intervals;

    for (auto& pos : lanterns) {
        intervals.push_back(vector<ld>{pos-d,pos+d});
    }
    // sort based on start time 
    sort(intervals.begin(),intervals.end(), [](vector<ld> a, vector<ld> b) {
        return a[0] < b[0];
    });

    vector<ld> prev = intervals[0];

    for (int i = 1; i < intervals.size(); i++) {
        vector<ld> curr = intervals[i];

        if ((prev[1] + tolerance) >= curr[0]) { // started before the previous one ended?
            prev = vector<ld>{prev[0],max(prev[1],curr[1])};
        } else {
            return vector<ld>{};
        }
    }

    return prev;
}

bool contains_street(vector<ld>& candidate, ld l) {
    if (candidate.size() < 2) {
        return false;
    }
    vector<ld> street{0,l};
    ld start = candidate[0];
    ld end = candidate[1];

    /*
    start <= street[0] <= end
    start <= street[1] <= end
    */
    if (!(start <= street[0] + tolerance && street[0] <= end + tolerance)) {
        return false;
    }

    if (!(start <= street[1] + tolerance && street[1] <= end + tolerance)) {
        return false;
    }
    return true;
}



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, l; 

    cin >> n >> l;

    vector<ld> lanterns;
    while (n--) {
        ld pos;
        cin >> pos;
        lanterns.push_back(pos);
    }

    ld left = 0;
    ld right = l;

    ld candidate = right;

    int i = 0;
    while (i++ < 100) {
        ld mid = left + (right - left) / 2;
        vector<ld> mid_interval = gen_lantern_intervals(mid,lanterns);
        bool check = contains_street(mid_interval,l);

        if (check) {
            candidate = mid;
            right = mid;
        } else {
            left = mid;
        }
    }

    cout << fixed << setprecision(10) << candidate << "\n";
    return 0;
}