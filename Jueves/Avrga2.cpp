#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    // Ordenar el array
    sort(a.begin(), a.end());
    
    // Encontrar el mínimo elemento
    int min_element = a[0];
    
    // Contar elementos mayores que el mínimo
    int count = 0;
    for (int i = 1; i < n; ++i) {
        if (a[i] > min_element) {
            count++;
        }
    }
    
    cout << count << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
