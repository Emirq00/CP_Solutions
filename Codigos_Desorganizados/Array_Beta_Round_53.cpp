#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
const int MOD = 1e9+7;

ll factorial(int n){
    ll number=1;
    for(int i=n; i>=1; i--){
        // cout<<number<<'\n';
        number*=i; number%=MOD;
    }
    // cout<<number<<'\n';
    return number;
}

ll modPow(ll a, ll b, ll m) {
    ll result = 1;
    a = a % m; 
    while (b > 0) {
        if (b % 2 == 1) {  
            result = (result * a) % m;
        }
        a = (a * a) % m;  
        b /= 2;  
    }
    return result;
}


int main(){
    ll n; cin >> n;
    ll starsAndBars=n+(n-1);
    
    
    ll divisor=((factorial(n-1))*factorial(starsAndBars-(n-1)))%MOD;
    ll dividendo=factorial(starsAndBars)%MOD;
    ll inv_mod=modPow(divisor, MOD-2, MOD);
    ll result=(dividendo*inv_mod)%MOD;
    result = (result * 2) % MOD;
    result = (result - n + MOD) % MOD; 
    
    cout << result << endl;
           
    return 0;
}