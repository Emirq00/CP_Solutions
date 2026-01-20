#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ll N, K, L;
    cin >> N >> K >> L;

    ll c1, c2, lado, areaC=0, r,resultado=0;
    c1=-L;
    c2=L;
    lado=c2-c1;
    areaC=lado*lado;
    ll a = abs(-L-((1*K)-L));
    
    if(lado>a){
        ll aux=lado-a;
        r=areaC-pow(aux, 2);
        r*=(N-1);
        resultado=areaC+r;
    }
    else
    {
        resultado=N*areaC;
    }
    cout<<resultado<<endl;
    return 0;
}