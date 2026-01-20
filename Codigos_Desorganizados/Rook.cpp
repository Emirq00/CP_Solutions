#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    string s; cin >> s;
    string a="12345678", b="abcedfgh";
    for(int i=0; i<8; i++){
        if(s[0]!=b[i]){
            cout<<b[i]<<s[1]<<'\n';
        }
    }
    for(int i=0; i<8; i++){
        if(s[1]!=a[i]){
            cout<<s[0]<<a[i]<<'\n';
        }
    }

    
}

int main(){
    int t; cin >> t;
    for(int i=0; i<t; i++) solve();
    // int numero=''s[1]
    return 0;   
}