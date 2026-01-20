#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    string aux;
    cin >> aux;
    int n;
    cin >> n;

    if (aux.length() < 4) {
        for (int i = 0; i < n; i++) {
            int a;
            char b;
            cin >> a >> b;  
            cout << "NO" << "\n";  
        }
        return;
    }

    set<int> positions; 

    
    for (int i = 0; i <= aux.length() - 4; i++) {
        if (aux.substr(i, 4) == "1100") {
            positions.insert(i);
        }
    }

    for (int i = 0; i < n; i++) {
        int a;
        char b;
        cin >> a >> b;
        a -= 1;  

        if (aux[a] == b) {
            
            cout << (positions.empty() ? "NO" : "YES") << "\n";
            continue;
        }

       
        aux[a] = b;

       
        for (int j = max(0, a - 3); j <= min((int)aux.length() - 4, a); j++) {
            if (j >= 0 && j + 3 < aux.length() && aux.substr(j, 4) == "1100") {
                positions.erase(j); 
            }
        }

        
        for (int j = max(0, a - 3); j <= min((int)aux.length() - 4, a); j++) {
             if (j >= 0 && j + 3 < aux.length() && aux.substr(j, 4) == "1100") {
                positions.insert(j); 
            }
        }

        
        cout << (positions.empty() ? "NO" : "YES") << "\n";
    }
}

int main() {
    fastIo();
    int t;
    cin >> t; 
    while (t--) {
        solve();
    }
}
