#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    ll sum = 0; 
    vector<ll> prefix(n + 1, 0); 

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
        prefix[i + 1] = sum; 
    }

    string lr;
    cin >> lr;
    vector<int> posicionL;
    vector<int> posicionR;
    int x=n-1;
    for (int i = 0; i < n; i++) {
        if (lr[i] == 'L') {
            posicionL.push_back(i+1); 
        } 
        if (lr[x] == 'R') {
            posicionR.push_back(x+1); 
        }
        x--;
    }

    ll totalSum = 0;

    int j=min(posicionL.size(), posicionR.size());
    
    for (int i = 0; i < j; i++) {
        if(posicionR[i]>posicionL[i]){
            totalSum += (prefix[posicionR[i]] - prefix[posicionL[i] - 1]);
        }
    }
    cout << totalSum << "\n";
}

int main() {
    fastIo();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
