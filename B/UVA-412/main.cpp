#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

using namespace std;


/*
GCF(48,18) = 2(18) + 12
GCF(18,12) = 1(12) + 6
GCF(12,6) = 2
*/

int gcf(int a,int b) {
    if (b == 0) {
        return a;
    }

    return gcf(b, a % b);
}


/*
let x = pi

6/x^2 = a/b
6 = x^2 (a/b)
6(b/a) = x^2
*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;
    while (n != 0) {
        vector<int> nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        double fraction = 0;
        double total = 0;
        for (int i = 0; i < nums.size(); i++) {
            int f_pair = nums[i];
            for (int j = i+1; j < nums.size(); j++) {
                int s_pair = nums[j];

                int factor = gcf(f_pair,s_pair);

                if (factor == 1) {
                    fraction++;
                }
                total++;
            }
        }

        if (fraction == 0) {
            cout << "No estimate for this data set.\n";
            cin >> n;
            continue;
        }

        // x = sqrt(6 * (b/a))
        double res = sqrt( 6.0 * (total / fraction));

        cout << fixed << setprecision(6) << res << "\n";
        cin >> n;
    }

    return 0;
}

// no common factor other than one / total