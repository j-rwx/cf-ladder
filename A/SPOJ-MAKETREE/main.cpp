#include <iostream>
#include <vector>
#include <deque>

using namespace std;

int main() {
    int total_students;
    int success_students;

    cin >> total_students >> success_students;

    vector<vector<int>> mapping(total_students+1, vector<int>()); // each person points to superior
    vector<int> degree(total_students+1, 0); // if == 0, then no superiors

    // Step 1: point subordinate to superior. keep track of # of direct subordinates
    for (int i = 1; i <= success_students; i++) { // superior
        int amount;
        cin >> amount;
        for (int j = 0; j < amount; j++) {
            int subordinate;
            cin >> subordinate;
            mapping[subordinate].push_back(i);
            degree[i] += 1;
        }
    }

    // Step 2: go upwards from ppl with no subordinates
    deque<int> dq;


    for (int i = 1; i <= total_students; i++) {
        if (degree[i] == 0) {
            dq.push_back(i);
        }
    }


    vector<int> res;

    while (!dq.empty()) {
        int sub = dq.front();
        res.push_back(sub);
        dq.pop_front();

        vector<int> superiors = mapping[sub];
        for (int i = 0; i < superiors.size(); i++) {
            int s = superiors[i];

            degree[s] -= 1;
            if (degree[s] == 0) {
                dq.push_back(s);
            }
        }
    }

    vector<int> actual_res(total_students+1);
    for (int i = 0; i < res.size() - 1; i++) {
        int curr = res[i];
        int next = res[i+1]; // curr's boss is next

        actual_res[curr] = next;
    }
    actual_res[res[res.size() - 1]] = 0;

    for (int i = 1; i < actual_res.size(); i++) {
        int x = actual_res[i];
        cout << x << "\n";
    }

    return 0;
}