//

#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& grafo, vector<bool>& visitados, int cont_agr, int i, int& cont_elim) {
    visitados[i] = true;
    for(int u : grafo[i]) {
        if(!visitados[u]) //elimino el camino
            dfs(grafo, visitados, cont_agr, u, cont_elim);
        else cont_elim++;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin>> n>>m;
    vector<vector<int>> grafo(n);
    vector<bool> visitados (n, false);
    for(int i = 0; i<m;i++){
        int u, v; cin >>u>> v; u--;v--;
        grafo[u].push_back(v);
        grafo[v].push_back(u);
        
    }

    int cont_agr = 0, cont_elim = 0;
    for(int i = 0; i < n; i++) {
        if(!visitados[i]) {
            dfs(grafo, visitados, cont_agr, i, cont_elim);
            cont_agr++;
        }
    }

    if(cont_agr == 1 && cont_elim== m){ //al menos recorro 1 nodo
        cout<<"BOM"<<endl;
    } else {
        cout<<"RUIM "<<cont_elim- m<<" " << cont_agr-1 << endl;
    }

    return 0;
}