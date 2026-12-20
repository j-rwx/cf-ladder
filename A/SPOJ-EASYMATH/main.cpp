#include <iostream>
#include <numeric>
#include <vector>

using u64 = unsigned long long;
using u128 = __uint128_t;

using namespace std;
u64 count_multiples(u64 n, u64 m, u128 x) {
    if (x == 0 || x > m) return 0;
    u64 dx = static_cast<u64>(x);
    return (m / dx) - ((n - 1) / dx);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        u64 n, m, a, d;
        cin >> n >> m >> a >> d;

        u64 divs[5] = {a, a + d, a + 2 * d, a + 3 * d, a + 4 * d};
        u64 total = m - n + 1;
        long long bad = 0;

        for (int mask = 1; mask < (1 << 5); ++mask) {
            u128 l = 1;
            int bits = 0;
            bool overflow = false;

            for (int i = 0; i < 5; ++i) {
                if (mask & (1 << i)) {
                    ++bits;
                    u128 g = std::gcd(l, static_cast<u128>(divs[i]));
                    l = (l / g) * divs[i];
                    if (l > m) {
                        overflow = true;
                        break;
                    }
                }
            }

            if (overflow) continue;

            u64 cnt = count_multiples(n, m, l);
            if (bits % 2 == 1) bad += static_cast<long long>(cnt);
            else bad -= static_cast<long long>(cnt);
        }

        cout << (total - static_cast<u64>(bad)) << '\n';
    }
    return 0;
}