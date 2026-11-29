#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<string> grid(n);
    for (int i = 0; i < n; ++i) {
        cin >> grid[i];
    }

    vector<bool> in_tree(n, false);
    vector<int> min_dist(n, 1e9); 

    min_dist[0] = 0;
    int max_cost = 0;

    for (int i = 0; i < n; ++i) {
        int u = -1;
        for (int j = 0; j < n; ++j) {
            if (!in_tree[j] && (u == -1 || min_dist[j] < min_dist[u])) {
                u = j;
            }
        }

        in_tree[u] = true;
        max_cost = max(max_cost, min_dist[u]);

        for (int v = 0; v < n; ++v) {
            if (!in_tree[v]) {
                int current_dist = 0;
                for (int k = 0; k < m; ++k) {
                    current_dist = max(current_dist, abs(grid[u][k] - grid[v][k]));
                }
                
                if (current_dist < min_dist[v]) {
                    min_dist[v] = current_dist;
                }
            }
        }
    }

    cout << max_cost << "\n";

    return 0;
}
