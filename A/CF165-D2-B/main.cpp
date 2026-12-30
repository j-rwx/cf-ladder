#include <bits/stdc++.h>
#include <vector>
#include <cmath>

using namespace std;

typedef long long ll;

ll sum(ll v, ll k) {
    int power = 0;
    ll res = 0;

    while (floor(v * pow(k,power)) != 0) {
        res += floor(v * pow(k,power));
        power--;
    }
    return res;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    ll k;

    cin >> n >> k;

    ll left = 1;
    ll right = n;

    ll candidate = -1;
    while (left <= right) {
        ll mid = left + (right - left) / 2;

        if (sum(mid, k) >= n) {
            candidate = mid;
            right = mid - 1;
        } else {

            left = mid + 1;
        }
    }

    cout << candidate;
    return 0;
}
