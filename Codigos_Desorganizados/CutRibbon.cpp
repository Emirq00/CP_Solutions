#include <bits/stdc++.h>
using namespace std;

bool funcion(int t, int a, int b, int c, int& cnt, vector<bool>& dp) {
    if (t == 0) return true;

    if (t - a >= 0 && !dp[t - a] && funcion(t - a, a, b, c, cnt, dp)) {
        cnt++;
        dp[t]=1;
        return true;
    }
    if (t - b >= 0 && !dp[t - b] && funcion(t - b, a, b, c, cnt, dp)) {
        cnt++;
        dp[t]=1;
        return true;
    }
    if (t - c >= 0 && !dp[t - c] && funcion(t - c, a, b, c, cnt, dp)) {
        cnt++;
        dp[t]=1;
        return true;
    }

    dp[t] = true;
    return false;
}

int main() {
    int t;
    cin >> t;
    vector<int> tri(3);
    for (int i = 0; i < 3; ++i) {
        cin >> tri[i];
    }
    sort(tri.begin(), tri.end());

    vector<bool> dp(t + 1, false);
    vector<int> cnt(3, 0);
    for(int i=0; i<3; i++){
        funcion(t, tri[0], tri[1], tri[2], cnt[i], dp);
    }
    int result=max(cnt[0], cnt[1]);
    result=max(result, cnt[2]);
    cout<<result<<'\n';
    return 0;
}
