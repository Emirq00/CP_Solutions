#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, m; cin >> n >> m;
    vector<int> arr1(n), arr2(m);
    for(int i=0; i<n; i++) cin >> arr1[i];
    for(int i=0; i<m; i++) cin >> arr2[i];
    
    if(arr1[0] > arr2[0] - arr1[0]) arr1[0]=arr2[0]-arr1[0];
    for(int i=1; i<n; i++){
        if(arr2[0]-arr1[i] >= arr1[i-1] && arr2[0]-arr1[i] < arr1[i]) arr1[i]=arr2[0]-arr1[i];
        else if(arr1[i] < arr1[i-1] && arr2[0] - arr1[i]>=arr1[i-1]) arr1[i]=arr2[0]-arr1[i];
    }
    // for(int aux:arr1) cout<<aux<<' ';
    // cout<<'\n';
    for(int i=0; i<n-1; i++){
        if(arr1[i] > arr1[i+1]){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}