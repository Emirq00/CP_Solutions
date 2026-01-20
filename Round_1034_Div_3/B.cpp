#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, j, k; cin >> n >> j >> k;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int ola=arr[j-1];
    sort(arr.begin(), arr.end());
    if(ola == arr[n-1] && k==1){
        cout<<"YES\n";
    }
    else if(k==1){
        cout<<"NO\n";
    }
    else{
        cout<<"YES\n";
    }
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}