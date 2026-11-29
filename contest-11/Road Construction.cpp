#include <iostream>
#include <vector>

using namespace std;

vector<int> pai;
vector<int> tamanho_componente;

int num_componentes;
int maior_componente = 1;

void inicializar(int n) {
    pai.resize(n + 1);
    tamanho_componente.resize(n + 1);
    num_componentes = n;
    
    for (int i = 1; i <= n; i++) {
        pai[i] = i;
        tamanho_componente[i] = 1;
    }
}

int encontrar(int cidade) {
    if (pai[cidade] == cidade) {
        return cidade;
    }
    return pai[cidade] = encontrar(pai[cidade]);
}

void unir(int cidade_a, int cidade_b) {
    int chefe_a = encontrar(cidade_a);
    int chefe_b = encontrar(cidade_b);
    
    if (chefe_a != chefe_b) {
        if (tamanho_componente[chefe_a] < tamanho_componente[chefe_b]) {
            pai[chefe_a] = chefe_b;
            tamanho_componente[chefe_b] += tamanho_componente[chefe_a];
            
            if (tamanho_componente[chefe_b] > maior_componente) {
                maior_componente = tamanho_componente[chefe_b];
            }
        } else {
            pai[chefe_b] = chefe_a;
            tamanho_componente[chefe_a] += tamanho_componente[chefe_b];
            
            if (tamanho_componente[chefe_a] > maior_componente) {
                maior_componente = tamanho_componente[chefe_a];
            }
        }
        num_componentes--;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m;
    if (!(cin >> n >> m)) return 0;
    
    inicializar(n);
    
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        
        unir(a, b);
        cout << num_componentes << " " << maior_componente << "\n";
    }
    
    return 0;
}