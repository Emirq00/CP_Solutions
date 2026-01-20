#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    string aux; cin >> aux;
    int numCoins=0;
    if(aux[0]=='@'){
        numCoins++;
    }
    for(int i=1; i<n; i++){
        if(aux[i]=='@' ){
            numCoins++;
        }
        else if(aux[i]=='*' && aux[i-1]=='*'){
            break;
        }
    }
    cout<<numCoins<<"\n";
}

int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }

}