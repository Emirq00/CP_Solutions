#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, l, r; cin >> n >> l >> r;
    vector<int> pre(n+1);
    pre[0]=0;
    for(int i=1; i<=n; i++){
        pre[i]=i;
        if(i==r){
            pre[i]=pre[l-1];
        }
    }

    vector<int> ans(n);
    for(int i=0; i<n; i++){
        ans[i]=pre[i]^pre[i+1];
        cout<<ans[i]<<' ';
    }
    cout<<'\n';   
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
} 