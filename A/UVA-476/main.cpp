#include <iostream>
#include <vector>

using namespace std;

// g++ -std=c++20 main.cpp; ./a.out < input.txt
void solve() {
    vector<vector<double>> rectangles;

    string type;
    cin >> type;

    while (type == "r") {
        vector<double> rect(4);

        cin >> rect[0] >> rect[1] >> rect[2] >> rect[3];
        cin >> type;

        rectangles.push_back(rect);
    }
    double pos_x;
    double pos_y;

    cin >> pos_x >> pos_y;
    int point = 1;

    while (!(pos_x == 9999.9 && pos_y == 9999.9)) {
        bool selected = false;
        for (int i = 0; i < rectangles.size(); i++) {
            vector<double>& rect = rectangles[i];

            double top_left_x = rect[0];
            double top_left_y = rect[1];
            double bot_right_x = rect[2];
            double bot_right_y = rect[3];

            // formula (x): top_left_x < pos_x < bot_right_x
            // formula (y): top_left_y > pos_y > bot_right_y
            
            if (!(top_left_x < pos_x && pos_x < bot_right_x)) {
                continue;
            }
            if (!(top_left_y > pos_y && pos_y > bot_right_y)) {
                continue;
            }
            cout << "Point " << point << " is contained in figure " << i + 1 << "\n";
            selected = true;
        }
        if (!selected) {
            cout << "Point " << point << " is not contained in any figure\n";
        }

        cin >> pos_x >> pos_y;
        point++;
    }

}

// (x1,y1) (x2,y2)
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t

    while ( t > 0) {
        t--;
        solve();
    }
    return 0;
}