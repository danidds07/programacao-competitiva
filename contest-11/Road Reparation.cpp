#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Aresta {
    int u, v;
    long long custo;
    
    bool operator<(const Aresta& outra) const {
        return custo < outra.custo;
    }
};

vector<int> pai;

void inicializar(int n) {
    pai.resize(n + 1);
    for (int i = 1; i <= n; i++) {
        pai[i] = i;
    }
}

int encontrar(int i) {
    if (pai[i] == i) return i;
    return pai[i] = encontrar(pai[i]);
}

bool unir(int i, int j) {
    int raiz_i = encontrar(i);
    int raiz_j = encontrar(j);
    
    if (raiz_i != raiz_j) {
        pai[raiz_i] = raiz_j;
        return true;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m;
    if (!(cin >> n >> m)) return 0;
    
    vector<Aresta> arestas(m);
    for (int i = 0; i < m; i++) {
        cin >> arestas[i].u >> arestas[i].v >> arestas[i].custo;
    }
    
    sort(arestas.begin(), arestas.end());
    
    inicializar(n);
    
    long long custo_total = 0;
    int estradas_reparadas = 0;
    
    for (const auto& aresta : arestas) {
        if (unir(aresta.u, aresta.v)) {
            custo_total += aresta.custo;
            estradas_reparadas++;
            if (estradas_reparadas == n - 1) break;
        }
    }
    
    if (estradas_reparadas == n - 1 || n == 1) {
        cout << custo_total << "\n";
    } else {
        cout << "IMPOSSIBLE\n";
    }
    
    return 0;
}