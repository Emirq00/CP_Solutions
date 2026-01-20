#include<bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


void addEdge(vector<vector<int>>& grafo, int nodo1, int nodo2){
    grafo[nodo1].push_back(nodo2);
}

bool dfs(vector<vector<int>>& grafo, vector<bool>& visitados, int inicio, stack<int>& pila, vector<bool>& hasCycle){
    if(visitados[inicio]) return true;
    if(hasCycle[inicio]) return false;
    hasCycle[inicio]=true;

    for(int aux:grafo[inicio]){
        if (!dfs(grafo, visitados, aux, pila, hasCycle)) {
            return false; 
        }
        
    }   
    visitados[inicio]=true;
    hasCycle[inicio]=false;

    pila.push(inicio);
    
    return true;   
}

int main(){
    
    int n, m; cin >> n >> m;
    vector<vector<int>> grafo(n);
    vector<bool> visitados(n, false);
    vector<bool> hasCycle(n, false);

    for(int i=0; i<m; i++){
        int a, b; cin >> a >> b; 
        addEdge(grafo, a-1, b-1);
    }

    stack<int> pila;
    bool flag=1;
    for(int i=0; i<n; i++){
        if(!visitados[i]){
            if(!dfs(grafo, visitados, i, pila, hasCycle)){
                cout<<"IMPOSSIBLE\n";
                flag=0;
                break;
            }
            
        }
    }

    if(flag){
        while (!pila.empty()){
            cout<<pila.top()+1<<' ';
            pila.pop();
        }
        cout<<'\n';
    }
    

    

    return 0;
}