#include <bits/stdc++.h>
using namespace std;

bool can(int k, const vector<int>& a) {
    multiset<long long> s(a.begin(), a.end());
    for (int x = k; x >= 1; x--) {
        auto it = s.upper_bound(x);
        if (it == s.begin()) 
            return false;    
        --it;
        s.erase(it);


        if (!s.empty()) {
            auto it2 = s.begin();
            long long val = *it2;
            s.erase(it2);
            s.insert(val + x);
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; 
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        
        int lo = 0, hi = n;
        while (lo < hi) {
            int mid = (lo + hi + 1) / 2;
            if (can(mid, a))
                lo = mid;
            else
                hi = mid - 1;
        }
        cout << lo << "\n";
    }
    return 0;
}
