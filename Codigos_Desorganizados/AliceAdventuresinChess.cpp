#include <bits/stdc++.h>
using namespace std;
#define ll long long
 
void solve(){
    int n, a, b;
    cin >> n;
    cin >> a;
    cin >> b;
    string aux; cin >> aux;
    int a2=0, b2=0;
    bool flag=false;
 
    if(a2==a && b2==b){
        cout<<"YES\n";
        return;
    }
 
    for(int i=0; i<=n*10; i++){
        for(char x: aux){
            if(x=='N'){
                b2++;
            }else if(x=='E'){
                a2++;
            }else if(x=='S'){
                b2--;
            }else if(x=='W'){
                a2--;
            }
            if(a2==a && b2==b){
                flag=true;
                break;
            }
        }
    }
 
    if(flag){
        cout<<"YES"<<"\n";
    }
    else{
        cout<<"NO\n";
    }
}
 
int main(){
    int t;
    cin >> t;
    while(t--) solve();
}