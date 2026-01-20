#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n, m; 
    cin >> n >> m;
    vector<vector<int>> arr(n, vector<int>(m));
    
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cin >> arr[i][j];
        }
    }
    
    
    ll totales = (ll)n * m;
    
    
    vector<pair<ll, int>> sumas(n);
    for (int i = 0; i < n; i++){
        ll s = 0;
        for (int j = 0; j < m; j++){
            s += arr[i][j];
        }
        sumas[i] = {s, i};
    }
    sort(sumas.rbegin(), sumas.rend());
    
    ll sumaFinal = 0;
    ll cnt = 0;
    for (int i = 0; i < n; i++){
        int idx = sumas[i].second;
        for (int j = 0; j < m; j++){
            sumaFinal += arr[idx][j] * (totales - cnt);
            cnt++;
        }
    }
    
    cout << sumaFinal << "\n";
}

int main() {
    fastIo();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
