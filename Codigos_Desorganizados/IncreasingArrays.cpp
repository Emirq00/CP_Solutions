#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    long long moves = 0; // Usamos long long para evitar desbordamiento
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i-1]) {
            moves += arr[i-1] - arr[i];
            arr[i] = arr[i-1]; // Hacemos que arr[i] sea igual a arr[i-1]
        }
    }
    
    cout << moves << endl;
    return 0;
}