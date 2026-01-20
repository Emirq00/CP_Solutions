#include<bits/stdc++.h>
using namespace std;
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

void solve(){
    int n;
    cin >> n;
    if(n==1){
        cout<<"0"<<"\n";
    }
    else{
        cout<<"1";
        for(int i=1; i<n; i++){
            cout<<"0";
        }
        cout<<"\n";
    }
}

int main(){
    fastIo();
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}