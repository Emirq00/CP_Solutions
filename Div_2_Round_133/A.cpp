#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll n; cin >> n;
    if(n==1){
        cout<<"2\n";
        return;
    }
    if(n%3==0){
        cout<<n/3<<'\n';
        return;
    }
    if(n==2){
        cout<<1<<'\n';
        return;
    }
    int suma=n/3;
    suma--;
    n=n-(suma*3);
    suma+=(n/2);
    cout<<suma<<'\n';

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}