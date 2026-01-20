#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    ll n, len;
    cin >> len;
    cin>>n;
    vector<ll> a(len);
    for(int i=0; i<len; i++){
        cin>>a[i];
    }
    int cnt=0;
    sort(a.begin(), a.end());
    for(int i=0; i<n; i++){
        if(n-a[i]*2>=0){
            n=n-a[i]*2;
            cnt++;
        }
    }
    cout<<cnt<<endl;
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}