#include <bits/stdc++.h>
using namespace std;

const int MAX = 100005;

vector<int> adj[MAX];
bool visited[MAX];

void dfs(int u) {
    visited[u] = true;

    for (int v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> reps;

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            reps.push_back(i);
            dfs(i);
        }
    }

    cout << reps.size() - 1 << '\n';

    for (int i = 0; i + 1 < (int)reps.size(); i++) {
        cout << reps[i] << " " << reps[i + 1] << '\n';
    }

    return 0;
}