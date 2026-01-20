#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll x, y; cin >> x >> y;
    if((x+y) == (x^y)){
        cout<<0<<'\n';
        return;
    }
    if(x==y){
        cout<<-1<<'\n';
        return;
    }
    ll numMax=max(x, y);
    ll suma=0;
    for(int i=0; i<=32; i++){
        ll potencia=pow(2, i);
        if(numMax&potencia)suma+=potencia;
    }
    int limite=-1;
    for(int i=32; i>=0; i--){
        ll potencia=pow(2, i);
        if(numMax&potencia){
            limite=i+1;
            break;
        }
    }
    ll diferencia=pow(2, limite)-suma;
    if(((x+diferencia)+(y+diferencia)) == ((x+diferencia)^(y+diferencia))){
        cout<<diferencia<<'\n';
    }

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}