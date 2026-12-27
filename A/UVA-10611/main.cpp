#include <iostream>
#include <bits/stdc++.h>

using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin >> m;

    vector<int> monkeys(m);

    for (int i = 0; i < m; i++) {
        cin >> monkeys[i];
    }

    int q;
    cin >> q;

    vector<long> queries(q);

    for (int i = 0; i < q; i++) {
        cin >> queries[i];
    }

    for (auto& query : queries) {
        int l = 0;
        int r = m - 1;

        int smaller = -1;
        while (l <= r) { // find smallest >= query
            int mid = l + (r - l) / 2;
            long mid_num = monkeys[mid];

            if (query > mid_num) { // could be. shrink from left
                smaller = mid;
                l = mid + 1;
            } else{
                r = mid - 1;
            }
        }

        l = smaller + 1;
        r = m - 1;

        int larger = -1;
        while (l <= r) { // find largest > query
            int mid = l + (r - l) / 2;
            long mid_num = monkeys[mid];

            if (mid_num > query) {  // could be. shrink from right
                larger = mid;
                r = mid - 1;
            } else{
                l = mid + 1;
            }
        }
        
        string s_text = (smaller == -1 ) ? "X" : (to_string(monkeys[smaller]));
        string l_text = (larger == -1 ) ? "X": (to_string(monkeys[larger]));


        cout << s_text << " " << l_text << "\n";

    }

    return 0;
}