#include<bits/stdc++.h>
#define long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void addvertex(vector<vector<pair<int, int>>>& grafo){
    vector<pair<int, int>> aux;
    grafo.push_back(aux);
}

void addEdge(vector<vector<pair<int, int>>>& grafo, int vertex1, int vertex2, int pond){
    pair<int, int> aux;
    aux.first=vertex1;
    aux.second=pond;
    pair<int, int> aux2;
    aux2.first=vertex2;
    aux2.second=pond;
    grafo[vertex1].push_back(aux2);
    grafo[vertex2].push_back(aux);
}

void printGraph(vector<vector<pair<int, int>>>& grafo){
    for(vector<pair<int, int>> uno: grafo){
        for(pair<int, int> dos:uno){
            cout<<dos.first<<" "<<dos.second<<"\n";
        }
    }
}


void dijsktra(vector<vector<pair<int, int>>>& grafo){

}



int main(){
    vector<vector<pair<int, int>>> grafo;
    vector<bool> visitados;

    addvertex(grafo);
    addvertex(grafo);
    addvertex(grafo);
    addvertex(grafo);
    addEdge(grafo, 0, 1, 5);
    addEdge(grafo, 0,  3, 12);
    addEdge(grafo, 2, 1, 1);
    cout<<"Ingresa el nodo a realizar Dijsktra: "<<"\n";
    int x;
    cin >> x;

    printGraph(grafo);
}