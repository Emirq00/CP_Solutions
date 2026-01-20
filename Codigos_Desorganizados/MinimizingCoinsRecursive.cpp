#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
#define INFI 10000000

int main() {
    fastIo();
    ll t = 1;
    cin >> t;
    ll n;
    cin >> n;
    
    vector<ll> arr(t);
    for (int i = 0; i < t; i++) {
        cin >> arr[i];
    }
    
    vector<ll> dp(x + 1, 1e9);
    for (int i = 0; i < t; i++) {
        dp[arr[i]] = 1;
    }
    
    dp[0] = 0;
    int aux = 0;
    int begin = arr[0] + 1;
    
    for (int i = 1; i <= x; i++) {
        if (dp[i] != 1) {
            if (i % arr[aux] == 0) {
                int div = i / arr[aux];
                dp[i] = div;
            } else {
                
                int a = i;
                a = a - arr[aux];
                int result1 = 1 + dp[a];
                int b = i;
                b = b - arr[aux - 1];
                int result2 = 1 + dp[b]; 
                
                if (result1 >= 0 && result2 >= 0) {
                    dp[i] = min(result1, result2);
                } else {
                    if (result1 >= 0) {
                        dp[i] = result1;
                    } else {
                        dp[i] = result2;
                    }
                }
            }
        } else {
            if(aux<t){
                aux++;
            }
            
        }
    }
    
    cout<<dp[n]<<"\n";
}

