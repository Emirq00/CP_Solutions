#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n, m; cin >> n >> m;
    const ll MOD=1e9+7;
    vector<int> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    vector<vector<ll>> dp(n, vector<ll>(m+1));
    if(arr[0]!=0)dp[0][arr[0]]=1;
    else for(int i=1; i<=m; i++) dp[0][i]=1;
    for(int i=1; i<n; i++){
        if(arr[i]==0){
            for(int j=1; j<=m; j++){
                if(j-1>=1)dp[i][j]=(dp[i][j]+dp[i-1][j-1])%MOD;
                if(j+1<=m) dp[i][j]=(dp[i][j]+dp[i-1][j+1])%MOD;
                dp[i][j]=(dp[i-1][j]+dp[i][j])%MOD;
            }   
        }
        else{
            if(arr[i]-1>=1) dp[i][arr[i]]=(dp[i][arr[i]]+dp[i-1][arr[i]-1])%MOD;
            if(arr[i]+1<=m) dp[i][arr[i]]=(dp[i][arr[i]]+dp[i-1][arr[i]+1])%MOD;
            dp[i][arr[i]]=(dp[i][arr[i]]+dp[i-1][arr[i]])%MOD;
        }
    }
    ll ans=0;
    for(int i=1; i<=m; i++){
        ans=(ans+dp[n-1][i])%MOD;
    }
    cout<<ans<<'\n';
}