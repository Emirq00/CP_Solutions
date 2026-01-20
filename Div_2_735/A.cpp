#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++) cin >> arr[i];

    ll result=-1e7;
    for(int i=0; i<n-1; i++){
        ll aux=min(arr[i], arr[i+1]);
        
        ll ola=max(arr[i], arr[i+1]);
        
        if(ola*aux > result) result=ola*aux;
    }
    
    cout<<result<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}