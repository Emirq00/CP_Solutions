#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    double max_gap = 0;
    ll n, l;
    
    cin >> n >> l;
    vector<ll> a(n); 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    sort(a.begin(), a.end());
    
    for (int i = 0; i < n - 1; i++) {
        double gap = a[i + 1] - a[i];
        if (gap > max_gap) {
            max_gap = gap;
        }
    }
    
    max_gap /= 2; 

    if (a[0] != 0) {
        max_gap = max(max_gap, (double)a[0]);
    }
    
    if (a[n - 1] != l) {
        max_gap = max(max_gap, (double)(l - a[n - 1]));
    }
    
    if (n == 1) {
        max_gap = max((double)a[0], (double)(l - a[0]));
    }
    
    cout << fixed << setprecision(9) << max_gap << endl; 

    return 0;
}
