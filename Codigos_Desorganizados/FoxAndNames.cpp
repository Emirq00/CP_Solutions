#include <bits/stdc++.h>
using namespace std;
#define ll long long

void addEdge(vector<vector<char>>& grafo, int nodo1, char nodo2){
    grafo[nodo1].push_back(nodo2);
}

bool dfs(vector<vector<char>>& grafo, vector<bool>& visitados, int inicio, stack<char>& pila, vector<bool>& hasCycle){
    if(visitados[inicio]) return true;
    if(hasCycle[inicio]) return false;
    hasCycle[inicio]=true;

    for(char aux:grafo[inicio]){
        if (!dfs(grafo, visitados, aux-'a', pila, hasCycle)) {
            return false; 
        }
        
    }   
    visitados[inicio]=true;
    hasCycle[inicio]=false;

    pila.push(inicio+'a');
    
    return true;   
}

int main() {
    int t; 
    cin >> t;
    vector<vector<char>> grafo(26);  
    vector<string> arr(t);
    stack<char> pila;
    vector<bool> visitados(26, false);
    vector<bool> hasCycle(26, false);

    
    for (int i = 0; i < t; i++) {
        cin >> arr[i];
    }

    
    for (int i = 1; i < t; i++) {
        string palabra1 = arr[i - 1];
        string palabra2 = arr[i];
        

        for (size_t j = 0; j < palabra1.size(); j++) {
            if(palabra2.size() < j+1){
                cout<<"Impossible\n";
                return 0;
            }else if (palabra1[j] != palabra2[j]) {   
                addEdge(grafo, palabra1[j] - 'a', palabra2[j]);
                break;
            }

        }
    }

    for(int i=0; i<26; i++){
        if(!grafo[i].empty() && !visitados[i]){
            if(!dfs(grafo, visitados, i, pila, hasCycle)){
                cout<<"Impossible\n";
                return 0;
            }
        }
    }

    while(!pila.empty()){
        cout<<pila.top();
        pila.pop();
    }

    for(int i=0; i<26; i++){
        if(!visitados[i]){
            char aux=i+'a';
            cout<<aux;
        }
    }
    cout<<'\n';

    


    return 0;
}
