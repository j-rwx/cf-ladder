#include <iostream>
#include <iomanip>
#include <vector>
#include <string>

using namespace std;

/*
seed(x+1) = (seed(x) + step) % mod

start at 0
example: 
step = 3, mod = 5
0 | start
(0 + 3) % 5 = 3 |
(3 + 3) % 5 = 1 |
(1 + 3) % 5 = 4 |
(4 + 3) % 5 = 2 |
(2 + 3) % 5 = 0

[0,1,2,3,4] covers [0,mod-1]. good!
*/

string isValid(int s, int m) { // step, mod
    vector<bool> lookup(m,false);

    int n = 0;

    while (!lookup[n]) {
        lookup[n] = true;
        n = (n + s) % m;
    }

    for (int i = 0; i < lookup.size(); i++) {
        if (!lookup[i]) {
            return "Bad Choice";
        }
    }

    return "Good Choice";
}

int main(){
    string s;
    string m;

    
    while (cin >> s >> m) {
        string res = isValid(stoi(s),stoi(m));

        cout << setw(10) << s
            << setw(10) << m
            << "    " << res << "\n\n";
    }
    return 0;
}