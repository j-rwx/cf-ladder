#include <iostream>
#include <vector>
#include <deque>

using namespace std;

void solve(int n, int m) {
    vector<vector<int>> adj(n + 1);
    vector<int> in_degree(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        in_degree[v]++;
    }

    deque<int> dq;
    for (int i = 1; i <= n; i++) {
        if (in_degree[i] == 0) {
            dq.push_back(i);
        }
    }

    vector<int> res;
    res.reserve(n);

    while (!dq.empty()) {
        int u = dq.front();
        dq.pop_front();
        res.push_back(u);

        for (int v : adj[u]) {
            if (--in_degree[v] == 0) {
                dq.push_back(v);
            }
        }
    }

    for (size_t i = 0; i < res.size(); i++) {
        if (i > 0) cout << ' ';
        cout << res[i];
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    while (cin >> n >> m && (n != 0 || m != 0)) {
        solve(n, m);
    }

    return 0;
}