#include <iostream>
#include <vector>
#include <algorithm>
#include <deque>

using namespace std;


deque<int> add(vector<int>& n, vector<int>& m) {
    deque<int> res(n.size() + m.size() + 1, 0);

    int i = 0;

    while (i < n.size() && i < m.size()) { // add at ith place
        int n_digit = n[i];
        int m_digit = m[i];

        int added = n_digit + m_digit;
        res[i] += added;

        int ctr = i;

        while (ctr < res.size() && res[ctr] >= 10) {
            int rem = res[ctr] % 10;
            int carry = res[ctr] / 10;

            res[ctr] = rem;
            res[ctr+1] += carry;
            ctr++;
        }
        i++;
    }

    // add remaining digits of n,m respectively (if any)
    while (i < n.size()) {
        res[i] += n[i];

        int ctr = i;

        while (ctr < res.size() && res[ctr] >= 10) {
            int rem = res[ctr] % 10;
            int carry = res[ctr] / 10;

            res[ctr] = rem;
            res[ctr+1] += carry;
            ctr++;
        }


        i++;
    }

    while(i < m.size()) {
        res[i] += m[i];

        int ctr = i;

        while (ctr < res.size() && res[ctr] >= 10) {
            int rem = res[ctr] % 10;
            int carry = res[ctr] / 10;

            res[ctr] = rem;
            res[ctr+1] += carry;
            ctr++;
        }

        i++;
    }

    while (res.size() > 1 && res[res.size()-1] == 0) {
        res.pop_back();
    }

    while (res.size() > 1 && res[0] == 0) {
        res.pop_front();
    }
    return res;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string n,m;
        cin >> n >> m;

        vector<int> n_digits;
        vector<int> m_digits;

        for (auto& c : n) {
            n_digits.push_back((int)(c - '0'));
        }
        
        for (auto& c : m) {
            m_digits.push_back((int)(c -'0'));
        }

        deque<int> res = add(n_digits,m_digits);

        for (auto& d : res) {
            cout << d;
        }
        cout << "\n";

    }
    return 0;
}