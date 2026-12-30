#include <iostream>

using namespace std;
using ll = long long;

ll sum(ll n) {
    return (n * (n + 1)) / 2;
}
ll sum(ll s, ll e) {
    if (s <= 1) {
        return sum(e);
    }

    return sum(e) - sum(s-1);
}

ll minSplitters(ll k, ll n) {
    ll start = 1, end = k;

    ll candidate = -1;
    while (start <= end) {
        ll mid = (start + end) / 2;
        ll s = sum(mid,k);

        if (s == n) {
            return k - mid + 1;
        }

        if (s > n) {
            start = mid + 1;
        } else {
            candidate = mid;
            end = mid - 1;
        }
    }

    return (k - candidate + 1) + 1;
}

int main() {
    ll n, k;
    cin >> n >> k;

    if (n == 1) {
        cout << 0;
    } else if (n <= k) {
        cout << 1;
    } else {
        k--;
        n--;

        if (sum(k) < n) {
            cout << -1;
        } else {
            cout << minSplitters(k,n);
        }
    }
}