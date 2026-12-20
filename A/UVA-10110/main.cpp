
#include <iostream>
#include <cmath>
using namespace std;

    int main() {
        long long n = -1;
        
        while (true) {
            cin >> n;
            if (n == 0) {
                break;
            }

            long long square = round(sqrt(n));

            if (square * square == n) {
                cout << "yes\n";
            } else {
                cout << "no\n";
            }
        }
    }