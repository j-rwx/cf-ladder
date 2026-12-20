#include <iostream>
#include <vector>
using namespace std;


int main() {
    int measures;
    vector<int> monthMap = {
        31, // Jan
        28, // Feb. if leap, 29.
        31, // Mar
        30, // Apr
        31, // May
        30, // Jun
        31, // Jul
        31, // Aug
        30, // Sep
        31, // Oct
        30, // Nov
        31  // Dec
    };
    while (cin >> measures && measures != 0) {

        int valid_days = 0;
        int diff = 0;

        int prev_d;
        int prev_m;
        int prev_y;
        int prev_c;
        for (int i = 0; i < measures; i++) {
            int d; // day [1,31]
            int m; // month [1,12]
            int y; // year [1900,2100]
            int c; // consumption

            cin >> d >> m >> y >> c;
            if (i == 0) {
                prev_d = d;
                prev_m = m;
                prev_y = y;
                prev_c = c;
                continue;
            }

            //Account for leap year
            if ((prev_y % 4 == 0 && prev_y % 100 != 0) || (prev_y % 400 == 0)) {
                monthMap[1] = 29; // update feb
            } else {
                monthMap[1] = 28;
            }

            // Add one day prev year and check if it's equivalent to this year.
            prev_d++;
            if (prev_d > monthMap[prev_m-1]) { // month calc
                prev_d = 1;
                prev_m++;
            }

            if (prev_m > 12) { // year calc
                prev_m = 1;
                prev_y++;
            }

            // compare
            if (prev_d == d && prev_m == m && prev_y == y) {
                valid_days++;
                diff += c - prev_c;
            }

            prev_d = d;
            prev_m = m;
            prev_y = y;
            prev_c = c;
        }
        cout << valid_days << " " << diff << "\n";
    }
    return 0;
}