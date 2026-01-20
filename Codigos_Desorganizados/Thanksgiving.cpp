#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void dfs(vector<vector<int>>& grafo, int& cnt, vector<bool>& visitados, int nodo) {
    visitados[nodo] = true;
    cnt++;
    
    
    for (int vecino : grafo[nodo]) {
        
        if (!visitados[vecino]) {
            dfs(grafo, cnt, visitados, vecino);
        }
    }
}


int main() {
    fastIo();
    int t; cin >> t;
    vector<int> arr(t);
    vector<vector<int>> grafo(t);
    vector<bool> visitados(t, false);
    for (int i = 0; i < t; i++) {
        int x; 
        cin >> x;  
        grafo[i].push_back(x-1); 
    }
    int cnt=0;
    dfs(grafo, cnt, visitados, 0);

    cout<<cnt<<'\n';

}