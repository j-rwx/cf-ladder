#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef long long ll;

ll sums(ll l, ll r, vector<ll>& prefix_sums) {
    // need to use 0-based indexings
    l--;
    r--;

    if (l == 0) {
        return prefix_sums[r];
    }
    return prefix_sums[r] - prefix_sums[l-1];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n; // n amount of stones [1,n]
    cin >> n;

    vector<ll> costs(n); // cost of stones; below is sorted variant
    vector<ll> sorted_costs(n);
    for (ll i = 0; i < n; i++) {
        cin >> costs[i];
        sorted_costs[i] = costs[i];
    }

    sort(sorted_costs.begin(), sorted_costs.end(), [] (ll a, ll b) {
        return a < b;
    });

    // calculate prefixes in place.
    for (ll i = 1; i < n; i++) {
        costs[i] += costs[i-1];
        sorted_costs[i] += sorted_costs[i-1];
    }
    ll m; // num of queries
    cin >> m;
    
    vector<vector<ll>> queries;
    for (ll i = 0; i < m; i++) {
        vector<ll> q(3); // ll type, l, r;
        cin >> q[0] >> q[1] >> q[2];
        queries.push_back(q);
    }

    for (vector<ll>& q: queries) {
        ll type = q[0];
        ll l = q[1];
        ll r = q[2];

        if (type == 1) { // original stones
            cout << sums(l,r,costs) << "\n";
        }
        else if (type == 2) { // sorted stones
            cout << sums(l,r,sorted_costs) << "\n";
        }
    }
    return 0;
}