#include<bits/stdc++.h>
#define long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve(){
    int n, cnt=0;
    cin >> n;
    string aux;
    cin >> aux;
    int unos=0;
    for(char c:aux){
        if(c=='1'){
            unos++;
        }
    }
    for(int i=0; i<n-2; i++){
        if(aux[i]=='0' && aux[i+1]=='1' && aux[i+2]=='0'){
            cnt++;
            
        }
    }
    if(unos>cnt){
        cout<<"YES"<<"\n";
    }
    else{
        cout<<"NO"<<"\n";
    }
}

int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}