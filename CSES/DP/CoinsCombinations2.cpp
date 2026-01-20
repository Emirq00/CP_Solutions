#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n, x; cin >> n >> x;
    vector<int> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    vector<ll> dp(x+1, 0);
    const ll MOD=1e9+7;
    dp[0]=1;
    for(int i=0; i<n; i++){
        for(int j=1; j<=x; j++){
            int num=j-arr[i];
            if(num>=0) dp[j]=max(dp[j], dp[j]+dp[num]);
            dp[j]=dp[j]%MOD;
        }
    }
    // for(int ola:dp) cout<<ola<<'\n';
    cout<<dp[x]<<'\n';
}