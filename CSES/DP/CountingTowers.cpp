#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
const ll MOD=1e9+7;

void solve(vector<vector<ll>>& dp) {
    int n;
    cin >> n;
    ll ans=0;
    // if(n==1){
    //     cout<<4<<'\n';
    //     return;
    // }
    // if(n==2){
    //     cout<<8<<'\n';
    //     return;
    // }
    
    ans=(dp[n-1][1]+dp[n-1][6])%MOD;
    // ans=(ans+ans)%MOD;
    cout<<ans<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    
    cin >> t;
    vector<vector<ll>> dp(1e6+1, vector<ll>(8, 0));
    for(int i=0; i<8; i++)dp[0][i]=1;
    for(int i=1; i<=1e6; i++){
        for(int j=0; j<8; j++){
            if(j==0 || j==1 || j==3 || j==4 || j==5){
                dp[i][j]=(dp[i-1][0]+dp[i-1][2]+dp[i-1][3]+dp[i-1][4]+dp[i-1][5])%MOD;
            }
            else{
                dp[i][j]=(dp[i-1][1]+dp[i-1][6]+dp[i-1][7])%MOD;
            }
        }
    }
    for(int i = 0; i < t; i++){
        solve(dp);
    }
    return 0;
}