#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n; cin >> n;
    vector<ll> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    ll maximo=0, minimo=0;
    
    for(int i=0; i<n; i++){
        if(arr[i] > 0) maximo=max(maximo, minimo+arr[i]);
        else minimo=max(minimo, maximo+arr[i]);
    }

    cout<<max(maximo, minimo)<<'\n';
}  