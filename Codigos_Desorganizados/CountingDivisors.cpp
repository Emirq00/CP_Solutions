#include<bits/stdc++.h>
using namespace std;
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define ll long long

void solve(){
    int n;
    cin >> n;
    ll cnt=0;
    for(int i=1; i*i<=n; i++){
        if(n%i==0){
            if(i*i==n){
                cnt++;
            }
            else{
                cnt+=2;
            }
            
        }
        
    }
    cout<<cnt<<"\n";
}


int main(){
    fastIo();
    int t;
    cin >> t;
    while (t--){
        solve();
    }
    
}