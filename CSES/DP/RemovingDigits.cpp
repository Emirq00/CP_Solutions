#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n; cin >> n;
    vector<ll> dp(n+1, 1e18); dp[0]=0;
    for(int i=1; i<=n; i++){
        string ola=to_string(i);
        for(int j=0; j<(int)ola.size(); j++){
            dp[i]=min(dp[i], dp[i-(ola[j]-'0')]+1);
        }
    }
    // for(int i=0; i<=n; i++){
    //     cout<<i<<" "<<dp[i]<<'\n';
    // }
    cout<<dp[n]<<'\n';
}