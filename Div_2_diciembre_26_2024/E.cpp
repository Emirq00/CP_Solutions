#include <bits/stdc++.h>
using namespace std;
#define ll long long




bool differ(vector<vector<ll>>& arr, vector<vector<ll>>& arr2, ll potencia, int j, int k) {
    return (arr[j][k] & potencia) != (arr2[j][k] & potencia);
}


bool addEdge(int j, int k, ll potencia, vector<vector<ll>>& arr, int n, int m, vector<vector<bool>>& visitados, vector<vector<ll>>& arr2) {
    
    if(visitados[j][k]){
        return false;
    }
    visitados[j][k]=true;
    if (arr[j][k] & potencia) { 
        
        ll aux = arr[j][k] - potencia;
        for (int i = 0; i < m; i++) {
            arr[j][i] &= aux;
            if (differ(arr, arr2, potencia, j, i) && !addEdge(j, i, potencia, arr, n, m, visitados, arr2)) {
                return false;
            }
        }
    } else { 
        
        for (int i = 0; i < n; i++) {
            arr[i][k] |= potencia;
            if (differ(arr, arr2, potencia, i, k) && !addEdge(i, k, potencia, arr, n, m, visitados, arr2)) {
                return false;
            }
        }
    }
    visitados[j][k] = false;

    return true;
}


void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<ll>> arr(n, vector<ll>(m));
    vector<vector<ll>> arr2(n, vector<ll>(m));
    
    vector<vector<bool>> visitados(n, vector<bool>(m));
    

    // Input matrices
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr2[i][j];
        }
    }


    for (int i = 0; i <= 30; i++) {
        ll potencia = 1LL << i;

        

        
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < m; k++) {
                if (differ(arr, arr2, potencia, j, k) && !addEdge(j, k, potencia, arr, n, m, visitados, arr2)) {
                    cout<<"No\n";
                    return;
                }
            }
        }

    }

 
    cout << "Yes\n";
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}