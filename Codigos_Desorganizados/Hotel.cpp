#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int a[100005], seg[4*100005];

void build(int ind, int low, int high) {
    if (low == high) {
        seg[ind] = a[low]; 
        return;
    }
    int mid = (low + high) / 2;
    build(2 * ind + 1, low, mid);
    build(2 * ind + 2, mid + 1, high);
    seg[ind] = seg[2 * ind + 1] + seg[2 * ind + 2]; 
}

void update(int ind, int low, int high, int pos, int value) {
    if (low == high) {
        seg[ind] = value; 
        return;
    }
    int mid = (low + high) / 2;
    if (pos <= mid) {
        update(2 * ind + 1, low, mid, pos, value);
    } else {
        update(2 * ind + 2, mid + 1, high, pos, value);
    }
    seg[ind] = seg[2 * ind + 1] + seg[2 * ind + 2]; 
}

int query(int ind, int low, int high, int l, int r) {
    if (low > r || high < l) return 0; 
    if (low >= l && high <= r) return seg[ind]; 
    int mid = (low + high) / 2;
    return query(2 * ind + 1, low, mid, l, r) + query(2 * ind + 2, mid + 1, high, l, r); 
}

int main() {
    fastIo(); 
    int n, t;
    cin >> n; 
    cin >> t; 

    vector<int> habitaciones(n + 1, 0); 
    fill(a, a + n + 1, 0); 

    for (int i = 0; i < t; i++) {
        char transaccion;
        cin >> transaccion;

        if (transaccion == 'R') {
            int habitacionN;
            cin >> habitacionN;
            habitaciones[habitacionN] = 1;  
            update(0, 1, n, habitacionN, 1); 
        } else if (transaccion == 'A') {
            int habitacionI, habitacionF;
            cin >> habitacionI >> habitacionF;

            int contador = (habitacionF - habitacionI + 1) - query(0, 1, n, habitacionI, habitacionF); 
            cout << contador << endl; 
        }
    }

    return 0;
}
