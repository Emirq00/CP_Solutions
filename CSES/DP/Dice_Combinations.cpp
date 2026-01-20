#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    const ll MOD = 1000000007;

    vector<ll> dp(n+1);
    dp[0] = 1;  

    for (int i = 1; i <= n; i++) {
        ll ways = 0;
        for (int face = 1; face <= 6; face++) {
            if (i - face >= 0) {
                ways = (ways + dp[i - face]) % MOD;
            }
        }
        dp[i] = ways;
    }

    cout << dp[n] << "\n";
    return 0;
}
