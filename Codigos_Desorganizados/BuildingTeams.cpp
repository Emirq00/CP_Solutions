#include<bits/stdc++.h>
#define ll long long
using namespace std;

void addvertex(vector<vector<int>>& grafo){
    vector<int> aux;
    grafo.push_back(aux);
}

void addEdge(vector<vector<int>>& grafo, int vertex1, int vertex2){
    grafo[vertex1].push_back(vertex2);
    grafo[vertex2].push_back(vertex1);
}


int main(){
    vector<int> uno;
    vector<int> dos;
    
    int n, m;
    vector<bool> visitados(n);
    cin>>n;
    cin>>m;
    vector<pair<int, int>> arr;
    for(int i=0; i<m; i++){
        int aux, aux2;
        cin>>aux;
        cin>>aux2;

    }

}