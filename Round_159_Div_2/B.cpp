#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll n, P, l, t; cin >> n >> P >> l >> t;
    ll maximo=l+2*t;    
    ll ola=1;
    ll aux=0;
    ll days=0;
    ola+=((n-1)/7);
    
    ll aa=P/maximo, aaa=ola/2;
    if(P%maximo!=0)aa++;
    // if(ola%2!=0) aaa++;
    if(aa > aaa){
        aux=(ola/2)*maximo;
        days=ola/2;
        if((ola)%2!=0){
            ola=1;
        }
        else{
            ola=0;
        }
    }
    else{
        if(P%maximo==0){
            aux=P;
            days=(P/maximo);
        }
        else{
            aux=P;
            days=(P/maximo)+1;
        }
        ola=0;
    }
    // days=(ola/2);
    // if(ola%2!=0){
    //     ola=1;
    // }
    ll tot=P-aux;
    if(ola==1){
        tot-=(l+t);
        days++;
    }
    if(tot>0){
        if(tot%l==0){
            days+=(tot/l);
        }
        else{
            days+=(tot/l)+1;
        }
    }
    
    cout<<n-days<<'\n';

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}   