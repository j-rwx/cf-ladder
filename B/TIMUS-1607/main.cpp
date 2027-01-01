#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d;
    if (!(cin >> a >> b >> c >> d)) return 0;

    if (c <= a) {
        cout << a << '\n';
        return 0;
    }

    while (true) {
        a += b;
        if (a >= c) {
            cout << c << '\n';
            break;
        }

        c -= d;
        if (c <= a) {
            cout << a << '\n';
            break;
        }
    }

    return 0;
}