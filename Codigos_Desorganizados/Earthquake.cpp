#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void addvertex(vector<vector<int>>& grafo){
    vector<int> aux;
    grafo.push_back(aux);
}

void addEdge(vector<vector<int>>& grafo, int vertex1, int vertex2){
    grafo[vertex1].push_back(vertex2);
    grafo[vertex2].push_back(vertex1);
}

void dfs(vector<vector<int>>& grafo, int nodo, vector<bool>& visitados){
    stack<int> pila;
    pila.push(nodo);
    visitados[nodo]=true;
    while(!pila.empty()){
        pila.pop();
        for(int aux:grafo[nodo]){
            if(visitados[aux]==false){
                pila.push(aux);
                
            }
        }
        if(!pila.empty()){
            nodo=pila.top();
            visitados[nodo]=true;
        }
    }
}

int main() {
    vector<vector<int>> grafo;

    int n, m;
    cin>>n;
    cin>>m;
    vector<bool> visitados(n, false);

    for(int i=0; i<n; i++){
        addvertex(grafo);
    }
    for(int i=0; i<m; i++){
        int a, b;
        cin>>a;
        cin>>b;
        addEdge(grafo, a-1, b-1);
    }
    int cnt=0;

    for(int i=0; i<n; i++){
    
        if(visitados[i]==false){
            dfs(grafo, i, visitados);
            cnt++;

        }
    
        
    }
    if(cnt>1){
        cnt-=1;
        cout<<cnt<<"\n";
        
    }
    else{
        cout<<cnt-1<<"\n";
    }
    
}
