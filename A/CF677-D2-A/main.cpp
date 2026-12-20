#include <iostream>
using namespace std;

int main() {
    int num_friends;
    int fence_height;

    cin >> num_friends;
    cin >> fence_height;

    int res = num_friends;
    
    // > fence_height == must bend down. + 1 to the individual's width (1+1 =2).
    for (int i = 0; i < num_friends; i++) {
        int f_height;
        cin >> f_height;

        if (f_height > fence_height) {
            res++;
        }
    }

    cout << res;
    return 0;
}