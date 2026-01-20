#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    vector<ll> pow2(1, 1);
    while (t--) {
        int n;
        cin >> n;
        vector<int> p(n), q(n), idx_p(n), idx_q(n);
        for (int i = 0; i < n; i++) {
            cin >> p[i];
            idx_p[p[i]] = i;
        }
        for (int i = 0; i < n; i++) {
            cin >> q[i];
            idx_q[q[i]] = i;
        }
        
        if ((int)pow2.size() <= n) {
            int start = pow2.size();
            pow2.resize(n + 1);
            for (int k = start; k <= n; k++) {
                pow2[k] = pow2[k - 1] * 2 % MOD;
            }
        }
        
        
        vector<vector<int>> bucket(n);
        for (int k = 0; k < n; k++) {
            int e = min(idx_p[k], idx_q[k]);
            bucket[e].push_back(k);
        }

        priority_queue<int> pq;
        vector<ll> r(n);
        for (int i = 0; i < n; i++) {
            // add new exponents available at i
            for (int k : bucket[i]) {
                pq.push(k);
            }
            int M = pq.top();
            // compute S secondary exponent
            ll S = -1;
            // if p-side contributes M
            if (idx_p[M] <= i) {
                int j = idx_p[M];
                int k = i - j;
                S = max<ll>(S, q[k]);
            }
            // if q-side contributes M
            if (idx_q[M] <= i) {
                int k = idx_q[M];
                int j = i - k;
                S = max<ll>(S, p[j]);
            }
            r[i] = (pow2[M] + pow2[S]) % MOD;
        }

        for (int i = 0; i < n; i++) {
            cout << r[i] << (i + 1 < n ? ' ' : '\n');
        }
    }
    return 0;
}
