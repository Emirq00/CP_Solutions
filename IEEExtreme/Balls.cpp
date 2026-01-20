#include <iostream>
#include <vector>
using namespace std;
#define ll long long

void isPrime(vector<bool>& x) {
    ll len = x.size();
    
    if (len <= 1) return;

    fill(x.begin(), x.end(), true);
    x[0] = false;
    x[1] = true; 

    for (ll i = 2; i * i < len; i++) {
        if (x[i]) {
            for (ll j = i * i; j < len; j += i) {
                x[j] = false;
            }
        }
    }
}

int main() {
    ll N, K;
    cin >> N >> K;
    
    vector<bool> primes(N + 1, false);
    vector<bool> arr(N + 1, false);
    
    for (ll i = 0; i < K; i++) {
        ll aux;
        cin >> aux;
        if (aux >= 1 && aux <= N) {
            arr[aux] = true;
        }
    }
    if(arr[1]==true){
        cout<<N<<"\n";
    }
    else{
        isPrime(primes);
        
        ll cnt = 0;
        for (ll i = 1; i <= N; i++) {
            if (primes[i] && !arr[i]) {
                cnt++;
            }
        }
        ll result=N-cnt;
        cout << result << "\n";  
    }
    
    
    return 0;
}
