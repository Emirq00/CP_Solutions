#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();

    int n, m, r;
    cin >> n >> m >> r;
    r--; 

    vector<string> tablero(n); 
    int cantidadP = 0; 

    for (int i = 0; i < n; i++) 
    {
        cin >> tablero[i];
        cantidadP += count(tablero[i].begin(), tablero[i].end(), 'P');
        // cout<<cantidadP<<'\n';
    }
    string Ooohhh, resultado;
    
    while (cantidadP>0) {
        bool found=false;
        cin >> Ooohhh >> resultado;

        for (int i = n - 1; i >= 0; i--) 
        {
            for (int j = 0; j < m; j++) {
                if (tablero[i][j] == 'P') { 
                    if (resultado.substr(0, 4) == "Aaay") { 
                        tablero[i][j] = 'A';
                        // cantidadP--;
                        int y = max(0, (int)count(resultado.begin(), resultado.end(), 'y') - 3);

                        while (i > 0 && y > 0) {
                            swap(tablero[i], tablero[i - 1]);

                            if (r == i) r--;
                            else if (r == i - 1) r++;

                            i--;
                            y--;
                        }
                    } else {
                        tablero[i][j] = 'R';
                        // cantidadP--;
                    }
                    found=true;
                }
                if(found){
                    break;
                }
            }
            if(found){
                break;
            }
        }
        cantidadP--;
    }

    cout << (r + 1) << endl;
    return 0;
}