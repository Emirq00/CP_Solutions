#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    string a; cin >> a;
    int cnt=0;
    for(auto &it:a){
        if(it=='0')cnt++;
    }
    if(cnt>(n-cnt)){
        cout<<"YES\n";
        return;
    }
    for(int i=0; i<n-1; i++){
        if(a[i]!=a[i+1]){
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}