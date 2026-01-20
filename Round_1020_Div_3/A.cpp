#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    string s; cin >> s;
    vector<bool> arr(n, 0);
    int unos=0;
    for(int i=0; i<n; i++){
        if(s[i]=='1'){
            arr[i]=1;
            unos++;
        }
    }
    int suma=0;
    for(int i=0; i<n; i++){
        if(arr[i]){
            suma+=(unos-1);
        }
        else{
            suma+=(unos+1);
        }
    }
    cout<<suma<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}