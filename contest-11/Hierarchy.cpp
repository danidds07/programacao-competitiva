#include <iostream>
#include <vector>

using namespace std;

const int INF = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> q(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> q[i];
    }

    int m;
    cin >> m;

    vector<int> custo_minimo(n + 1, INF);

    for (int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        
        if (q[u] > q[v] && c < custo_minimo[v]) {
            custo_minimo[v] = c;
        }
    }

    int qtd_sem_chefe = 0;
    long long custo_total = 0;

    for (int i = 1; i <= n; i++) {
        if (custo_minimo[i] == INF) {
            qtd_sem_chefe++;
        } else {
            custo_total += custo_minimo[i];
        }
    }

    if (qtd_sem_chefe != 1) {
        cout << -1 << "\n";
    } else {
        cout << custo_total << "\n";
    }

    return 0;
}
