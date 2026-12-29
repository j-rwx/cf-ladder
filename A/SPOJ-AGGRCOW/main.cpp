#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


vector<int> stalls;

int dist(int k) {
    int res = 1;
    int prev = stalls[0];

    for (int i = 1; i < stalls.size(); i++) {
        int curr = stalls[i];
        if ((curr - prev) >= k) {
            prev = curr;
            res++;
        }
    }

    return res;
}

int main () {
	ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, c; // n installs, c cows
        cin >> n >> c;

        for (int i = 0; i < n; i++) {
            int stall;
            cin >> stall;
            stalls.push_back(stall);
        }
        sort(stalls.begin(),stalls.end());

        int left = 1;
        int right = stalls[stalls.size()-1];

        int candidate = -1;
        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (dist(mid) >= c) {
                candidate = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        } 
        cout << candidate << "\n";
        stalls.clear();
    }
}