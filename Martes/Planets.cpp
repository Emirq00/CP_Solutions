#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int n, int c) {
    vector<int> x(n);
    int result = 0;

    // Leer los elementos del array
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    // Contar las ocurrencias de cada número del 0 al 9
    for (int i = 0; i < 100; i++) {
        int cont = 0;
        for (int j = 0; j < n; j++) {
            if (x[j] == i) {
                cont++;
            }
        }
        // Sumar al resultado basado en la lógica de conteo
        result += min(cont, c);
    }

    // Imprimir el resultado
    cout << result << endl;
}

int main() {
    fastIo();
    int t;
    cin >> t;

    while (t--) {
        int n, c;
        cin >> n >> c;
        solve(n, c);
    }

    return 0;
}


