#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int size, m; cin >> size >> m;
    vector<int> equis(m), yes(m);
    for(int i=0; i<m; i++){
        cin >> equis[i];
        cin >> yes[i];
    }
    if(size > m)cout<<"YES\n";
    else cout<<"NO\n";

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}