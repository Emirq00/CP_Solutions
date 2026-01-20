#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
#define all(x) (x).begin(), (x).end()

int main() {
    fastIo();

    int t;
    cin >> t;
    while (t--) {
        ll n, k, q;
        cin >> n >> k >> q;
        vector<ll> a(k + 1), b(k + 1);
        
        for (int i = 1; i <= k; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= k; i++) {
            cin >> b[i];
        }
        
        while (q--) {
            ll d;
            cin >> d;
            int id = lower_bound(all(a), d) - a.begin();
            if (id <= k && a[id] == d) {
                cout << b[id] << ' ';
            } else if (id > 1 && id <= k) {
                ll up = a[id] - a[id - 1];
                ll dw = b[id] - b[id - 1];
                cout << b[id - 1] + ((d - a[id - 1]) * dw / up) << ' ';
            }
            cout << '\n';
        }
    }
    return 0;
}
