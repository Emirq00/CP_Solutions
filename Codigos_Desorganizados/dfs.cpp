#include<bits/stdc++.h>
#define ll long long
using namespace std;

void dfs(vector<vector<int>>& grafo, int nodo, vector<bool>& visitados){
    stack<int> pila;
    pila.push(nodo);
    visitados[nodo]=true;
    while(!pila.empty()){
        pila.pop();
        for(int aux:grafo[nodo]){
            pila.push(aux);
        }
        nodo=pila.top();
        visitados[nodo]=true;
    }
}



int main(){

}