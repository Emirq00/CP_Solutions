#include <bits/stdc++.h>
using namespace std;



bool isValid(int n, int m, int N, int M) {
    return n >= 0 && n < N && m >= 0 && m < M;
}

bool BFS(int n, int m, vector<vector<bool>>& visitados, vector<string>& mapa, int N, int M, vector<vector<pair<int, int>>>& origen, pair<int, int>& finalB){
    queue<pair<int, int>> cola;
    cola.push({n, m});
    origen[n][m].first=-1;
    origen[n][m].second=-1;
    visitados[n][m]=true;
    while (!cola.empty()){
        int a=cola.front().first, b=cola.front().second;
        
        cola.pop();
        if (isValid(a, b+1, N, M) && !visitados[a][b+1] && (mapa[a][b+1] == '.' || mapa[a][b+1] == 'B')) {
            origen[a][b+1].first=a;
            origen[a][b+1].second=b;
            visitados[a][b+1]=true;
            cola.push({a, b+1});
        }

        if (isValid(a, b-1, N, M) && !visitados[a][b-1] && (mapa[a][b-1] == '.' || mapa[a][b-1] == 'B')) {
            origen[a][b-1].first=a;
            origen[a][b-1].second=b;
            visitados[a][b-1]=true;
            cola.push({a, b-1});
        }

        if (isValid(a-1, b, N, M) && !visitados[a-1][b] && (mapa[a-1][b] == '.' || mapa[a-1][b] == 'B')){
            origen[a-1][b].first=a;
            origen[a-1][b].second=b;
            visitados[a-1][b]=true;
            cola.push({a-1, b});
        }

        if (isValid(a+1, b, N, M) && !visitados[a+1][b] && (mapa[a+1][b] == '.' || mapa[a+1][b] == 'B')) {
            origen[a+1][b].first=a;
            origen[a+1][b].second=b;
            visitados[a+1][b]=true;
            cola.push({a+1, b});
        }
        
        if(!cola.empty() && mapa[cola.front().first][cola.front().second]=='B'){
            finalB.first=cola.front().first;
            finalB.second=cola.front().second;
            return true;
        }
    }

    return false;
    
}   

void generarArreglo(vector<char>& aux, pair<int, int>& finalB, vector<vector<pair<int, int>>>& origen){
    int a=finalB.first, b=finalB.second;
    while(origen[a][b].first!=-1 && origen[a][b].second!=-1){
        if(a!=origen[a][b].first){
            if(a>origen[a][b].first){
                aux.push_back('D');
            }
            else{
                aux.push_back('U');
            }
            a=origen[a][b].first;
        }
        else{
            if(b>origen[a][b].second){
                aux.push_back('R');
            }
            else{
                aux.push_back('L');
            }
            b=origen[a][b].second;
        }
    }
    int len=aux.size();
    cout<<len<<"\n";
    for(int i=len-1; i>=0; i--){
        cout<<aux[i];
    }
}


int main(){
    int n, m; cin >> n >> m;
    vector<string> mapa(n);
    vector<vector<bool>> visitados(n, vector<bool>(m, false));
    vector<vector<pair<int, int>>> origen(n, vector<pair<int, int>>(m));
    for(int i=0; i<n; i++){
        cin>>mapa[i];
    }
    vector<char> aux;


    
    pair<int, int> finalB;
    
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(mapa[i][j]=='A'){
                if(BFS(i, j, visitados, mapa, n, m, origen, finalB)){
                    cout<<"YES\n";
                    generarArreglo(aux, finalB, origen);
                }  
                else{
                    cout<<"NO\n";
                }
                return 0;
            }
        }
    }

    return 0;
    

}