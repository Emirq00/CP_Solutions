#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

vector<vector<int>> GCDS(5001, vector<int>(5001));

void solve() {
    int n; cin >> n;
    vector<int> arr(n);
    vector<int> cnt(5001, 0);
    
    
    for (int i = 0; i < n; i++){
        cin >> arr[i];
        cnt[arr[i]]++;
    }
    int gcd=arr[0];
    if(n==1){
        cout<<"0\n";
        return;
    }
    for(int i=1; i<n; i++){
        gcd=__gcd(arr[i], gcd);
    }
    ll ans=LLONG_MAX;
    for(int j=0; j<n; j++){
        if (arr[j]==gcd) {
            ans = min(ans, (ll)(n - cnt[arr[j]]));
            cout<<ans<<'\n';
            return;
        }
    }
    
    for(int i=0; i<n; i++)arr[i]/=gcd;

    vector<vector<ll>> dp(n, vector<ll>(5001, 1e18));
    ll ola=1e18;
    dp[n-1][arr[n-1]]=1;
    for(int i=n-2; i>=0; i--){
        dp[i][arr[i]]=1;
        for(int j=1; j<=5000; j++){
            dp[i][j]=min(dp[i][j], dp[i+1][j]);
        }
        for(int j=1; j<=5000; j++){
            ll val=GCDS[arr[i]][j];
            dp[i][val]=min(dp[i][val], 1+dp[i][j]);
        }
        ola=min(ola, dp[i][1]);
    }
    cout<<n-2+ola<<'\n';
}

int main() {
    fastIo();
    int T;
    cin >> T;
    for(int i=1; i<=5000; i++){
        for(int j=1; j<=5000; j++){
            int num=__gcd(i, j);
            GCDS[i][j]=num;
            GCDS[j][i]=num;
        }
    }
    while (T--) solve();
    return 0;
}
