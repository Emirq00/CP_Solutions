#include<bits/stdc++.h>
#define ll long long
using namespace std;

void dfs(vector<vector<vector<pair<int, int>>>>& grafo, vector<vector<bool>> &visitados, vector<string>& mapa, int n, int m){
    visitados[n][m]=true;
    // cout<<n+1<<" "<<m+1<<"\n";
    for(auto &it:grafo[n][m]){
        if(!visitados[it.first][it.second] && mapa[it.first][it.second]=='.'){
            dfs(grafo, visitados, mapa, it.first, it.second);
        }
    }
}


void addEdge(vector<vector<vector<pair<int, int>>>>& grafo, int n, int m, int N, int M){
    pair<int, int> aux;
    aux.first=n;
    aux.second=m;
    grafo[N][M].push_back(aux);
}


int main(){
    int n, m; cin >> n >> m;
    vector<vector<vector<pair<int, int>>>> grafo(n, vector<vector<pair<int, int>>>(m)); 
    vector<string> mapa(n);

    vector<vector<bool>> visitados(n, vector<bool>(m, false));
    for(int i=0; i<n; i++){
        cin>>mapa[i];
    }

    int cnt=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(i>0){
                addEdge(grafo, i-1, j, i, j);
                if(i<n-1){
                    addEdge(grafo, i+1, j, i, j);
                }
            }
            else if(n>1){
                addEdge(grafo, i+1, j, i, j);
            }

            if(j>0){
                addEdge(grafo, i, j-1, i, j);
                if(j<m-1){
                    addEdge(grafo, i, j+1, i, j);
                }
            }
            else if(m>1){
                addEdge(grafo, i, j+1, i, j);
            }    
            cnt++;
        }
    }
    cnt=0;
    int result=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(mapa[i][j]=='.' && !visitados[i][j]){
                // cout<<"DFS "<<result<<"\n";
                dfs(grafo, visitados, mapa, i, j);
                result++;
            }
            cnt++;
        }
    }

    // for(auto &it:grafo[12]){
    //     cout<<it.first<<" "<<it.second<<"\n";
    // }
    cout<<result<<"\n";
    
}