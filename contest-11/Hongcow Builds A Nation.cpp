#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAXN = 1005;
vector<int> adj[MAXN];
bool visitado[MAXN];
bool tem_governo[MAXN];

int tamanho_componente;
bool componente_tem_governo;

void dfs(int u) {
    visitado[u] = true;
    tamanho_componente++;
    
    if (tem_governo[u]) {
        componente_tem_governo = true;
    }
    
    for (int v : adj[u]) {
        if (!visitado[v]) {
            dfs(v);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, k;
    if (!(cin >> n >> m >> k)) return 0;

    for (int i = 0; i < k; i++) {
        int cidade;
        cin >> cidade;
        tem_governo[cidade] = true;
    }

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    long long tamanho_max_governo = 0;
    long long tamanho_sem_governo = 0;
    long long max_arestas_total = 0;

    for (int i = 1; i <= n; i++) {
        if (!visitado[i]) {
            tamanho_componente = 0;
            componente_tem_governo = false;
            
            dfs(i);

            if (componente_tem_governo) {
                max_arestas_total += (long long)tamanho_componente * (tamanho_componente - 1) / 2;
                
                if (tamanho_componente > tamanho_max_governo) {
                    tamanho_max_governo = tamanho_componente;
                }
            } else {
                tamanho_sem_governo += tamanho_componente;
            }
        }
    }

    max_arestas_total -= (tamanho_max_governo * (tamanho_max_governo - 1)) / 2;
    
    long long novo_tamanho_max_governo = tamanho_max_governo + tamanho_sem_governo;
    
    max_arestas_total += (novo_tamanho_max_governo * (novo_tamanho_max_governo - 1)) / 2;

    cout << max_arestas_total - m << "\n";

    return 0;
}
