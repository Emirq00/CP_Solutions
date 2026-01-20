#include <bits/stdc++.h>
using namespace std;

#define read(x) cin >> x
#define ll long long 

void act(int begin, vector<vector<int>>& g, vector<bool>& visited, stack<int>& topo);

void addEdge(int i, int j, vector<vector<int>>& g) {
    g[i].push_back(j);
}

// dfs ajustado para comenzar desde un nodo específico
void dfs(vector<vector<int>>& g, int startNode, int n) {
    vector<bool> visited(n, false);
    stack<int> topo;

    // Llamamos a act solo desde el nodo de inicio
    act(startNode, g, visited, topo);

    // Imprimir el orden topológico
    while (!topo.empty()) {
        int vertex = topo.top();
        cout << vertex + 1 << ' ';
        topo.pop();
    }
    cout << endl;
}

void act(int begin, vector<vector<int>>& g, vector<bool>& visited, stack<int>& topo) {
    visited[begin] = true;
    for (auto x : g[begin]) {
        if (!visited[x]) {
            act(x, g, visited, topo);
        }
    }
    topo.push(begin);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int numvertex;
    read(numvertex);

    int edges;
    read(edges);

    map<int, int> valueofvertex;
    int aux, aux2 = 0;

    for (int i = 0; i < numvertex; i++) {
        read(aux);
        valueofvertex[i] = aux;
    }

    vector<vector<int>> graph(numvertex);
    vector<int> arrival(numvertex, 0);

    int i, j;
    for (int k = 0; k < edges; k++) {
        read(i);
        read(j);
        arrival[j - 1]++;
        addEdge(i - 1, j - 1, graph);
    }

    vector<int> ceros;
    for (int i = 0; i < numvertex; i++) {
        if (arrival[i] == 0) {
            ceros.push_back(i);
        }
    }

    if (!ceros.empty()) {
        ll index = ceros[0];
        if (ceros.size() > 1) {
            ll IDmin = 1e10;
            for (auto x : ceros) {
                aux2 = valueofvertex[x];
                if (IDmin > aux2) {
                    IDmin = aux2;
                    index = x;
                }
            }
        }
        
        dfs(graph, index, numvertex);
    } else {
        cout << -1 << endl;  
    }

    return 0;
}