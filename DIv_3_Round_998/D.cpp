#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    vector<ll> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    bool flag=0;
    for(int i=1; i<n; i++){
        ll aux=min(arr[i], arr[i-1]);
        if(arr[i]-aux < arr[i-1]-aux){
            flag=1;
            break;
        }
        else{
            arr[i]-=aux;
        }
    }
    if(flag) cout<<"NO\n";
    else cout<<"YES\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}