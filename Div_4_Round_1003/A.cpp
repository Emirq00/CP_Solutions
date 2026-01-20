#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    string ola; cin >> ola; 
    int len=ola.size();
    for(int i=0; i<len-2; i++){
        cout<<ola[i];
    }
    cout<<"i\n";
}


int main() {
    fastIo();
    int t; cin >> t;
    while(t--) solve();
    
}