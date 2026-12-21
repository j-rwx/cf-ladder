#include <iostream>
#include <vector>
#include <deque>

using namespace std;


// disjoint union.

class union_find {
public:
    vector<int> lookup;
    vector<int> rank;

    union_find(int size){ // in our case, 0 - size (inclusive)
        lookup = vector<int>(size + 1);
        rank = vector<int>(size + 1, 0);

        for (int i = 0; i <= size; i++) {
            lookup[i] = i; // each node is own root
        }
    }

    int find(int n) {
        int parent = lookup[n];

        if (parent == n) {
            return n;
        }

        // path compression; point all toward root.
        int res = find(parent);
        lookup[n] = res;

        return res;
    }

    /*
    perform union. if both #s already in same set, it is a cycle (return true).
    */
    bool connect(int x, int y) {
        // connect the roots of the numbers. 
        int root_x = find(x);
        int root_y = find(y);

        if (root_x == root_y) {

            return true; 
        }

        if (rank[root_x] < rank[root_y]) {
            lookup[root_x] = root_y;
        }
        else if (rank[root_x] > rank[root_y]) {
            lookup[root_y] = root_x;
        }
        else {
            lookup[root_y] = root_x;
            rank[root_x]++;
        }        

        return false;
    }

    void compress() {
        for (int i = 0; i < lookup.size(); i++) {
            find(i);
        }
    }
};

int main() {
    int n; // # no. of students
    int m; // # no. of archenemy pairs

    cin >> n >> m;

    union_find uf = union_find(n);

    int res = 0;
    for (int i = 0; i < m ; i++) {
        int start;
        int end;

        cin >> start >> end;

        // union them together to find sets. if both numbers already in same set and we try to connect = cycle
        bool is_cycle = uf.connect(start,end);

        if (is_cycle) {
            uf.compress(); // compress so all same rt

            int target = uf.find(start);
            int cycle_size = 0;

            for (int& x : uf.lookup) {
                if (x == target) {
                    cycle_size++;
                }
            }

            if (cycle_size % 2 != 0) {
                res++;
            }
        }
    }
    if ((n - res) % 2 != 0) {
        res++;
    }

    cout << res;
    return 0;
}