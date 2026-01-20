#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    fastIo();
    ll k;
    cin >> k;
    
    string base = "codeforces";
    vector<int> counts(10, 1); // Inicializamos el conteo de cada carácter en 1
    
    ll currentSubsequences = 1;
    
    while (currentSubsequences < k) {
        for (int i = 0; i < 10; ++i) {
            currentSubsequences /= counts[i];
            counts[i]++;
            currentSubsequences *= counts[i];
            if (currentSubsequences >= k) {
                break;
            }
        }
    }
    
    string result;
    for (int i = 0; i < 10; ++i) {
        result.append(counts[i], base[i]);
    }
    
    cout << result << endl;
    return 0;
}


