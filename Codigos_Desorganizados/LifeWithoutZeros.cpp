#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

ll eliminarCeros(string aux){
    int len=aux.size(); int potencia=0; ll numero=pow(10, potencia);
    ll retornar=0;
    for(int i=len-1; i>=0; i--){
        if(aux[i]!='0'){
            retornar+=(aux[i]-'0')*numero;
            potencia++; numero=pow(10, potencia);
        }
    }
    return retornar;
}

int main() {
    fastIo();
    ll a, b, c; cin >> a >> b;
    c=a+b;
    string A, B, C; A=to_string(a); B=to_string(b); C=to_string(c);
    
    ll num1, num2, num3;
    num1=eliminarCeros(A); num2=eliminarCeros(B); num3=eliminarCeros(C);
    // cout<<num1<<" "<<num2<<" "<<num3<<'\n';
    if(num1 + num2 == num3) cout<<"YES\n";
    else cout<<"NO\n";

    
}