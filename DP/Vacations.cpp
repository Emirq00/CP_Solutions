//Round 363 Div. 2
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> a(n);
    // j = 0 -> rest
    // j = 1 -> contest
    // j = 2 -> gym
    vector<vector<int>> dp(n+1, vector<int>(3));
    int md=0;
    for(int i=1; i<=n; i++){
        cin >> a[i-1];
        int aux=max(dp[i-1][1], dp[i-1][2]);
        dp[i][0]=max(dp[i-1][0], aux);
        dp[i][1]=dp[i-1][1];
        dp[i][2]=dp[i-1][2];
        if(a[i-1] == 1){
            dp[i][1]=max(dp[i-1][0]+1, dp[i-1][2]+1);
        }
        // if(a[i-1] == 0){
            
        // }
        if(a[i-1] == 2){
            dp[i][2]=max(dp[i-1][0]+1, dp[i-1][1]+1);
        }
        if(a[i-1] == 3){
            dp[i][1]=max(dp[i-1][0]+1, dp[i-1][2]+1);
            dp[i][2]=max(dp[i-1][0]+1, dp[i-1][1]+1);
            // dp[i][0]=max(dp[i-1][1]+1, dp[i-1][2]+1);
        }
    }
    for(int i=0; i<3; i++){
        md=max(md, dp[n][i]);
    }
    cout<<n-md<<'\n';
    
    return 0;
}