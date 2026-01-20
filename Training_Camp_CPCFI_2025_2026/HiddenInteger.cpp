#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    ll l=1, r=1e9;
    for(int i=0; i<30; i++){
        ll y = l+(r-l)/2;
        cout<<"? "<<y<<endl;
        string aux; cin >> aux;
        
        if(aux == "YES"){
            l = y+1;
        }
        else{
            r = y-1;
        }

        if(l > r){
            cout<<"! "<<l<<endl;
            break;
        }
    }
    return 0;
} 