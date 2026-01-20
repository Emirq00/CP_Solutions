#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();

    int n, m, r;
    cin >> n >> m >> r;
    r--; 

    vector<pair<string, int>> tablero(n); 
    int cantidadP = 0; 

    for (int i = 0; i < n; i++) 
    {
        cin >> tablero[i].first;
        tablero[i].second=i+1;
        cantidadP += count(tablero[i].first.begin(), tablero[i].first.end(), 'P');
        // cout<<cantidadP<<'\n';
    }
    string Ooohhh, resultado;
    
    for(auto &it:tablero){
        cout<<it.first<<" "<<it.second<<'\n';
    }
    
    while (cantidadP>0) {
        cin >> Ooohhh >> resultado;

        for (int i = n - 1; i >= 0; i--) 
        {
            for (int j = 0; j < m; j++) {
                if (tablero[i].first[j] == 'P') { 
                    if (resultado.substr(0, 4) == "Aaay") { 
                        tablero[i].first[j] = 'A';
                        // cantidadP--;
                        int y = max(0, (int)count(resultado.begin(), resultado.end(), 'y') - 3);
                        // cout<<y<<'\n';
                        
                        while (y > 0) {
                            pair<string, int> aux=tablero[i];
                            int prev=tablero[i].second;
                            tablero[i].second=tablero[i-1].second;
                            tablero[i-1].second=prev;

                            tablero[i]=tablero[i-1];
                            tablero[i-1]=aux;
                            y--;
                            
                        }
                    } else {
                        tablero[i].first[j] = 'R';
                        // cantidadP--;
                    }
                    // break;
                }
            }
        }
        cantidadP--;
    }
    for(auto &it:tablero){
            cout<<it.first<<" "<<it.second<<'\n';
        }
        return 0;

    cout<<tablero[r].second<<'\n';
    return 0;
}