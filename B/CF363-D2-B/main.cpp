#include <iostream>
#include <vector>
#include <limits>
#include <cmath>


using namespace std;

typedef long long ll;

ll sums(int i, int k, vector<ll>& prefix) {
    if (i == 0) {
        return prefix[k];
    }
    return prefix[k] - prefix[i-1];
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,k;
    
    cin >> n >> k;
    k--;
    
    vector<ll> heights(n);
    for (int i = 0; i < n; i++) {
        cin >> heights[i];
        if (i == 0) {
            continue;
        }
        heights[i] += heights[i-1];
    }

    ll res = std::numeric_limits<ll>::max();
    int idx;

    for (int i = 0; i < (n-k); i++) {
        ll candidate = sums(i,i+k,heights);

        if (res >= candidate) {
            res = candidate;
            idx = i;
        }
    }

    cout << idx + 1;

    return 0;
}