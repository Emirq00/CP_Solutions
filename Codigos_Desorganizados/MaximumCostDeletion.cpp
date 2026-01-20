#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int desesperado(char ola, string& aux, int a, int b, int n){
    int len=0, cnt=0, maximo=0;
    for(int i=0; i<n; i++){
        if(aux[i] == ola){
            len++, cnt++;
            if(i==n-1) maximo+=(len*a)+b;
        }
        else if(len>0)maximo+=(len*a)+b, len=0;
    }
    if(n>cnt) maximo+=(a*(n-cnt))+b;
    return maximo;
}



void solve() {
    int n, a, b; cin >> n >> a >> b;
    string aux; cin >> aux;

    int maximo=0;

     

    maximo=desesperado('0', aux, a, b, n);
    maximo=max(maximo, desesperado('1', aux, a, b, n));
    
    maximo=max(maximo, (a+b)*n);
    cout<<maximo<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}