#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    string a; cin >> a;
    // vector<bool> b(n, 0);
    int idx=0;
    for(int i=0; i<n; i++){
        if(a[i]=='1'){
            idx=i;
            break;
        }
    }
    int cnt=0, aux=0; 
    for(int i=0; i<=n; i++){
        if(a[idx]=='1'){
            cnt=max(cnt, aux);
            aux=0;
        }
        else{
            aux++;
        }
        idx++;
        idx%=n;
    }
    cout<<cnt<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
} 