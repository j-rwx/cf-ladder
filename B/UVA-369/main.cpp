#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
typedef long long ll;

/*
n x m (vector int form)

23 * 46 = (20 + 3) * (40 + 6)
(20 * 40 + 20 * 6) + (3 * 40 + 3 * 6)

*/
vector<int> multiply(vector<int> n, vector<int> m) { // 50 * 50 = 2500
    vector<int> ans(n.size() + m.size(), 0);

    // process from back to front
    reverse(n.begin(),n.end());
    reverse(m.begin(), m.end());

    for (int i = 0; i < n.size(); i++) {
        for (int j = 0; j < m.size(); j++) {
            int n_digit = n[i];
            int m_digit = m[j];
            
            int place = i + j;
            int res = n_digit * m_digit;

            ans[place] += res;
            while (ans[place] >= 10) {
                int carry = ans[place] / 10;
                int rem = ans[place] % 10;

                ans[place] = rem;
                ans[place+1] += carry;
                place++;
            }

        }
    }
    while (ans.size() > 1 && ans[ans.size()-1] == 0) {
        ans.pop_back();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}


vector<int> convert(int n) {
    vector<int> n_digits;
    while (n > 0) {
        int rem = n % 10;

        n_digits.push_back(rem);
        n = n / 10;
    }
    reverse(n_digits.begin(),n_digits.end());

    return n_digits;
}


vector<int> prime_factors(int n) {
    vector<int> res;

    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            res.push_back(i);
            n /= i;
        }
    }

    if (n > 1) {
        res.push_back(n);
    }

    return res;
}
int main() {
    int n;
    int m;

    cin >> n >> m;

    while (!(n == 0 && m == 0)) {
        vector<int> n_factors;

        // n! / (n-m)!
        for (int i = n-m+1; i <= n; i++) {
            n_factors.push_back(i);
        }

        // divide rest by prime factors of m!
        vector<int> divisors;

        for (int i = 2; i <= m; i++) {
            vector<int> f = prime_factors(i);
            for (auto& d : f) {
                divisors.push_back(d);
            }
        }

        for (auto& d : divisors) {
            for (int i = 0; i < n_factors.size(); i++) {
                if (n_factors[i] % d == 0) {
                    n_factors[i] = n_factors[i] / d;
                    break;
                }
            }
        }

        vector<int> res{1};

        for (int& d : n_factors) {
            res = multiply(res, convert(d));
        }

        cout << n << " things taken " << m << " at a time is ";

        for (int& d : res) {
            cout << d;
        }

        cout << " exactly.\n";


        cin >> n >> m;
    }
}