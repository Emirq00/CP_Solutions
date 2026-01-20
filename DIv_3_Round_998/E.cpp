#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
void dfs(vector<vector<int>>& grafo, vector<bool>& visitados, int index, vector<int>& dsu, int mark){
    visitados[index]=1; dsu[index]=mark;
    for(int aux:grafo[index]){
        if(!visitados[aux]) dfs(grafo, visitados, aux, dsu, mark);
    }
}

void dfsEliminador(vector<vector<int>>& grafo, vector<bool>& visitados, int index, vector<int>& dsu, int& cnt, vector<vector<int>>& grafoNuevo){
    visitados[index]=1;
    for(int ola : grafo[index]){
        if(!visitados[ola]){
            // dfsEliminador(grafo, visitados, ola, dsu, cnt, grafoNuevo);
            if(dsu[index] == dsu[ola]){
                grafoNuevo[index].push_back(ola); grafoNuevo[ola].push_back(index);   
            }
            else{
                cnt++;
            }
        }
    }
}

void dfsNormalito(vector<vector<int>>& grafo, vector<bool>& visitados, int index){
    visitados[index]=1;
    for(int ola : grafo[index]){
        if(!visitados[ola]) dfsNormalito(grafo, visitados, ola);
    }
}
 
 
 
void solve() {
    int n, m1, m2; cin >> n >> m1 >> m2;
    vector<vector<int>> F(n), G(n); vector<bool> visitados(n, false);
 
    for(int i=0; i<m1; i++){
        int a, b; cin >> a >> b;
        F[a-1].push_back(b-1);
        F[b-1].push_back(a-1);
    }
    for(int i=0; i<m2; i++){
        int a, b; cin >> a >> b;
        G[a-1].push_back(b-1);
        G[b-1].push_back(a-1);
    }
 
    vector<int> dsuG(n);
    int cantidadSet=0;
    for(int i=0; i<n; i++){
        if(!visitados[i]){
            dfs(G, visitados, i, dsuG, i+1);
            cantidadSet++;
        }
    }
    vector<vector<int>> grafoNuevo(n);
    fill(visitados.begin(), visitados.end(), false);
    int cnt=0;
    for(int i=0; i<n; i++){
        if(!visitados[i]) dfsEliminador(F, visitados, i, dsuG, cnt, grafoNuevo);
    }
    int cntAux=0;
    fill(visitados.begin(), visitados.end(), false);
    for(int i=0; i<n; i++){
        
        if(!visitados[i]){
             dfsNormalito(grafoNuevo, visitados, i);
             cntAux++;
        }
    }
    int result= cnt + (cntAux-cantidadSet);
    
    cout<<result<<'\n';
 
 
 
 
}
 
int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}