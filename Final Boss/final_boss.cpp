#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(ll a, int b, vector<int>& c, vector<ll>& d){
    int cont = 0;
    ll turn = 0;
    while (cont < a) {
        for (int i = 0; i < b; i++) {
            if (turn % d[i] == 0) {
                cont += c[i];
            }
        }
        turn++;
    }
    cout << turn << endl;
}

int main() {
    fastIo();
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        ll h;
        int n;
        cin >> h >> n;
        vector<int> damage(n);
        vector<ll> cool(n);
        for (int j = 0; j < n; j++) {
            cin >> damage[j];
        }
        for (int j = 0; j < n; j++) {
            cin >> cool[j];
        }
        solve(h, n, damage, cool);
    }
    return 0;
}
