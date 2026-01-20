#include<bits/stdc++.h>
using namespace std;
#define MOD 1000000000+7
#define ll long long

long long binpow(long long a, long long b, long long m) {
    a %= m;
    long long res = 1;
    while (b > 0) {
        if (b & 1)
            res = res * a % m;
        a = a * a % m;
        b >>= 1;
    }
    return res;
}

int main(){
    int n; cin >> n;
    for(int i=0; i<n; i++){
        ll a, b, c; cin >> a >> b >> c;
        ll aux;
        if(c==0){
            aux=1LL;
        }
        else{
            aux=binpow(b, c, MOD-1);
        }
        if(aux==0){
            cout<<1<<'\n';
        }
        else{
            cout<<binpow(a, aux, MOD)<<'\n';
        }
    }
    // cout<<binpow(8, 10, 10000000000+7)<<'\n';
    // cout<<binpow(7, 1073741824, MOD)<<'\n';
    return 0;
}