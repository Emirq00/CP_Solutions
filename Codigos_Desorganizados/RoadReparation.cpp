#include<bits/stdc++.h>
using namespace std;
#define ll long long

void addvertex(vector<vector<pair<ll, ll>>>& grafo){
    vector<pair<ll, ll>> aux;
    grafo.push_back(aux);
}

void addEdge(vector<vector<pair<ll, ll>>>& grafo, ll vertex1, ll vertex2, ll pond){
    pair<ll, ll> aux;
    aux.second=vertex1;
    aux.first=pond;
    pair<ll, ll> aux2;
    aux2.second=vertex2;
    aux2.first=pond;
    grafo[vertex1].push_back(aux2);
    grafo[vertex2].push_back(aux);
}

void MST(vector<vector<pair<ll, ll>>>& grafo, vector<bool>& visitados){
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    ll u = 0; 
    ll cnt = 0;
    visitados[u] = true;

    for (auto& edge : grafo[u]) {
        pq.push(edge);
    }

    while (!pq.empty()) {
        auto [peso, v] = pq.top();
        pq.pop();

        if (!visitados[v]) {
            cnt += peso;
            visitados[v] = true;
            for (auto& edge : grafo[v]) {
                if (!visitados[edge.second]) {
                    pq.push(edge);
                }
            }
        }
    }

    if (all_of(visitados.begin(), visitados.end(), [](bool v){ return v; })) {
        cout << cnt << "\n";
    } else {
        cout << "IMPOSSIBLE\n";
    }
}

int main(){

    vector<vector<pair<ll, ll>>> grafo;
    ll n, m;
    cin >> n;
    cin >> m;

    for(int i=0; i<n; i++){
        addvertex(grafo);
    }

    vector<bool> visitados(n, false);

    for(ll i=0; i<m; i++){
        ll vertex1, vertex2, pond;
        cin >> vertex1;
        cin >> vertex2;
        cin >> pond;
        addEdge(grafo, vertex1-1, vertex2-1, pond);
    }

    MST(grafo, visitados);

}