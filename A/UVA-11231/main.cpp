#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main() {
    int rowCount;
    int colCount;
    int brCol; // bottom right is black (0) or white (1)

    while (cin >> rowCount >> colCount >> brCol) {
        if (rowCount == 0 && colCount == 0 && brCol == 0) {
            break;
        }

        // bottom right is white
        int res = 0;

        bool swap = false;
        if (brCol == 0) {
            swap = true;
        }

        for (int i = rowCount; i >= 8; i--) {

            if (!swap) {
                res += floor((colCount - 8) / 2.0) + 1; // [12, 10, 8] = 3 (2 + 1 = 3). [13, 11, 9] = 3. ( 13 - 8 = 5 / 2 = 2.5 = 2 + 1 = 3)
            } else {
                res += floor((colCount- 1 - 8) / 2.0) + 1;
            }
            swap = !swap;
        }
        cout << res << "\n";
    }
}