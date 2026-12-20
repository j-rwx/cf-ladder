#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <cmath>
using namespace std;

/*
12 * 12 = 144

10 * 10
10 * 2
2 * 10
2 * 2

[0,0,0]

steps:
let:
d = digit
p = place (ones, tens, etc..) [p0,p1,p2,...]

1. d1 * d2; if >= 10:
- add to p_{n_1} floor((d1 * d2) // 10) (compute upwards as needed)
- p{n} = (d1 * d2) % 10

*/


/*
21 * 21

= 12 * 12

2(1) * 2(1) = 4


[4]
*/
string multiply(string& x, string& y) {
    if (x == "0" || y == "0") {
        return "0";
    }

    reverse(x.begin(),x.end());
    reverse(y.begin(), y.end());

    vector<int> table(x.length() + y.length(),0);

    for (int i = 0; i < x.length(); i++) {
        int n1 = x[i] - '0';

        for (int j = 0; j < y.length(); j++) {
            int n2 = y[j] - '0';
            int prod = n1 * n2;

            if (prod < 10) {
                table[i + j] += prod;

            } else {
                table[i + j] += prod % 10;
                table[i + j + 1] += floor(prod / 10);
            }

            // carry over
            int start = i + j;
            while (table[start] >= 10) {
                int carry_over = floor(table[start] / 10);
                int rem = table[start] % 10;

                table[start] = rem;
                table[start+1] += carry_over;
                start += 1;
            }

        }
    }

    // Convert back to string
    reverse(table.begin(),table.end());
    vector<char> strs;

    int idx = 0;

    // skip past leading zeroes
    while (idx < table.size() && table[idx] == 0) {
        idx += 1;
    }

    while (idx  < table.size()) {
        strs.push_back(table[idx] + '0');
        idx += 1;
    }
    string res(strs.begin(),strs.end());

    return res;
}

int main() {
    string x, y;
    while (cin >> x >> y) {
        cout << multiply(x, y) << "\n";
    }
    return 0;
}