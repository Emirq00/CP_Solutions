#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    vector<int> a(n); 
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    vector<bool> b(n, 0);
    int cnt=0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(b[j]==0 && a[i] > a[j]){
                cnt++;
                b[j]=1;
            }
        }
    }
    cout<<cnt<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
} 