#include <bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>>& grafo, pair<int, int> query, vector<int>& ai, vector<bool>& visitados){
    queue<int> cola;
    cola.push(query.first-1);
    ai[query.first-1]+=query.second;
    visitados[query.first-1]=true;
    int cnt1=0, cnt2=0;
    bool flag=false;
    while(!cola.empty()){
        if(!flag){
            for(int x:grafo[query.first-1]){
                cnt1++;
                flag=true;
            }
            query.second=-query.second;
        }
        
        if(cnt2!=cnt1){
            for(int x:grafo[query.first-1]){
                if(visitados[x]==false){
                    cola.push(x);
                    ai[x]+= query.second;
                }
            }
            cnt2++;
        }
        else{
            cola.pop();
            if(!cola.empty()){
                query.first=cola.front()+1;
                visitados[query.first-1]=true;
            }
            flag=false;
            cnt2=0, cnt1=0;
        }
        
    }
}

void addEdge(vector<vector<int>>& grafo, int vertex1, int vertex2){
    grafo[vertex1].push_back(vertex2);
}

int main(){
    int n, m; cin >> n; cin >> m;
    vector<vector<int>> grafo(n);
    
    vector<int> ai(n);
    for(int i=0; i<n; i++){
        cin >> ai[i];
    }

    int a, b;
    for(int i=0; i<n-1; i++){
        cin >> a >> b;
        addEdge(grafo, a-1, b-1);
    }

    pair<int, int> query;
    for(int i=0; i<m; i++){
        vector<bool> visitados(n, false);
        int tipoOperacion; cin >> tipoOperacion;
        if(tipoOperacion==1){
            cin >> query.first;
            cin >> query.second;
            bfs(grafo, query, ai, visitados);
        }
        else{
            int nodo; cin >> nodo;
            cout<<ai[nodo-1]<<"\n";
        }
    }

    return 0;   
}