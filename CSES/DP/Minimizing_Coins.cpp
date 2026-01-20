#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;






int main() {
    fastIo();
    int x, n; cin >> n >> x;
    vector<int> coins(n);
    vector<ll> dp(x+1, 1e9);
    for(int i=0; i<n; i++){
        cin >> coins[i];
        // dp[coins[i]]=1;
    }
    
    dp[0]=0;
    for(int i=1; i<=x; i++){
        for(auto &it:coins){
            if(i-it>=0 && dp[i-it]+1<dp[i]){
                dp[i]=dp[i-it]+1;
            }
        }
    }
    if(dp[x]>=1e9)cout<<"-1\n";
    else cout<<dp[x]<<'\n';
    return 0;
}