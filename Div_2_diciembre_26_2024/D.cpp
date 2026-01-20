#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll l, r, G; cin >> l >> r >> G;
    ll min=-1, max=-1;
    
    ll limMin, limMax=r/G;

    if(l%G==0){
        limMin=l/G;
    }
    else{
        limMin=(l/G)+1;
    }

    if(l<= G && r>=G){
        min=G;
    }
    else if(G<l){
        min=G*limMin;
        
    }
    
    while(limMax >= limMin){
        ll aux=G*limMax;
        
        if(gcd(min, aux)==G){
            max=aux;
            break;
        }
        limMax--;
    }
    limMax=r/G;

    if(min!=-1 && max!=-1){
        ll difMax=abs(min-max);
        limMin++;
        while(limMax>=limMin && difMax < abs(limMax*G - limMin*G)){
            while(limMax >= limMin && abs(limMax*G - limMin*G ) > difMax){
                ll aux=G*limMax;
                if(gcd(G*limMin, aux)==G ){
                    max=aux;
                    min=G*limMin;
                    difMax=abs(min-max);
                    break;
                }
                limMax--;
            }
            limMin++;
            limMax=r/G;
        }

        cout<<min<<" "<<max<<'\n';
    }
    else{
        cout<<-1<<" "<<-1<<'\n';
    }
    
    

}

int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}