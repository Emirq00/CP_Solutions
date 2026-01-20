#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    ll l, r; cin >> l >> r;
    int cnt=0;

    // if(r-l==2){
    //     cout<<r<<" "<<r-1<<" "<<r-2<<'\n';
    //     return;
    // }
    for(int i=0; i<=30; i++){
        ll potencia=pow(2, i);
        if(r&potencia){
            cnt=i;
        }
    }

    ll min=l, max=r;
    for(int i=0; i<=cnt; i++){
        ll potencia=pow(2, i);
        if((min&potencia) == (max&potencia) && (min&potencia)){
            if(min-potencia>=l){
                min-=potencia;
            }
            else if(max-potencia>=l){
                max-=potencia;
            }
        }
        else if((min&potencia) == (max&potencia) && !(min&potencia)){
            if(min+potencia<=r){
                min+=potencia;
            }
            else if(max+potencia<=r){
                max+=potencia;
            }
        }   
    }
    ll mid;
    if(min==l || max==l){
        for(ll i=l; i<=r; i++){
            if(i!=min && i!=max){
                mid=i;
                break;
            }
        }
    }
    else{
        mid=l;
    }

    cout<<mid<<" "<<min<<" "<<max<<'\n';
    
    
}




int main() {
    fastIo();
    int t; cin >> t;
    while(t--) solve();

    return 0;
}