#include <iostream>
#include <cmath>
#include <unordered_set>
#include <vector>

using namespace std;

typedef long long ll;


    /*
    R = b^p mod m
    1. let 2n = p (halving)
    - if ODD, then extract a b out and subtract p by 1.

    R = b^(2n) mod m
    R = (b^n * b^n) mod m


    2. compute r = (b^n mod m) to preserve congruence.

    R = (r*r) mod M.

    ...
    p == 1 (base case)
    */

ll recurse(ll b, ll p, ll m) {
    if (m == 1) return 0;
    if (p == 0) return 1;

    b %= m;
    if (p == 1) return b;

    ll r = recurse(b, p / 2, m);
    __int128 sq = (__int128)r * r % m;

    if (p % 2 == 0) {
        return (ll)sq;
    } else {
        return (ll)((sq * b) % m);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll b,p,m;

    while (cin >> b >> p >> m) {
        cout << recurse(b,p,m) << "\n";
    }

    return 0;
}