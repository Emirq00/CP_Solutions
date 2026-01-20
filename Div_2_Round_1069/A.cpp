#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    set<int> s;
    for(int i=0; i<n; i++){
        int aux; cin >> aux;
        s.insert(aux);
    }
    int aux = s.size();

    auto res = s.lower_bound(aux);

    cout<<*res<<'\n';
    
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}