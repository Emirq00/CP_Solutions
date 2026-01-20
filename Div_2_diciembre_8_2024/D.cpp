#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
void crearCriba(vector<bool>& criba) {
    int n = criba.size();
    criba[0] = criba[1] = 0; 
    for (int i = 2; i * i < n; i++) {
        if (criba[i]) {
            for (int j = i * i; j < n; j += i) {
                criba[j] = 0;
            }
        }
    }
}
 
bool dfs(vector<vector<int>>& grafo, vector<int>& noPrimos, vector<bool>& visitados, int index, vector<bool>& nodosVisitados, ll tamPadre, vector<ll>& result){
    if (tamPadre < 0 || tamPadre >= (int)(visitados.size())) return false;
    result[index]=tamPadre; visitados[tamPadre]=1;
    nodosVisitados[index]=1;
    int j=0; 
    for(int ola : grafo[index]){
        if(!nodosVisitados[ola]){
            
            while(j < (int)(noPrimos.size()) && tamPadre - noPrimos[j] >= 1){
                if(tamPadre-noPrimos[j]<(int)(visitados.size()) && !visitados[tamPadre - noPrimos[j]] && dfs(grafo, noPrimos, visitados, ola, nodosVisitados, tamPadre-noPrimos[j], result)){
                        j++; 
                        break;
                }
                j++; 
            }
            
            
        }
    }
    return 1;
}
 
void solve(vector<int>& noPrimos) {
    ll n; cin >> n;
    vector<vector<int>> grafo(n);
    for (int i = 0; i < n - 1; i++) {
        int a, b; cin >> a >> b;
        a--; b--;
        grafo[a].push_back(b);
        grafo[b].push_back(a); 
    }
    vector<bool> visitados((2 * n) + 1, false), nodosVisitados(n, false);
    vector<ll> result(n, -1);
    if (dfs(grafo, noPrimos, visitados, 0, nodosVisitados, n * 2, result)) {
        for (ll aux : result) cout << aux << ' ';
    } else {
        cout << -1;
    }
    cout << '\n';
}
 
int main() {
    fastIo();
    vector<bool> criba(400001, true); 
    vector<int> noPrimos;
    crearCriba(criba);
    for (int i = 1; i <= 400000; i++) {
        if (!criba[i]) noPrimos.push_back(i);
    }
 
    int t;
    cin >> t;
    while (t--) solve(noPrimos);
    return 0;
}