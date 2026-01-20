#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    string ola; cin >> ola;
    int len=ola.size(); bool flag=0;
    for(int i=0; i<len-1; i++){
        if(ola[i]==ola[i+1]){
            flag=1;
            break;
        }
    }
    if(flag)cout<<1<<'\n';
    else cout<<len<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}