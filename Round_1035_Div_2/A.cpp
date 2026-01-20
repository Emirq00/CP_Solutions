#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll a, b, x, y; cin >> a >> b >> x >> y;
    ll ans=0;

    if((a&1) && a-1==b){
        cout<<y<<'\n';
        return;
    }
    else if(a>b){
        cout<<-1<<'\n';
        return;
    }
    
    for(int i=a; i<b; i++){
        if(i%2==0 && x>y){
            ans+=y;
        }
        else if(i%2==0){
            ans+=x;
        }       
        else{
            ans+=x;
        }
    }
    cout<<ans<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}