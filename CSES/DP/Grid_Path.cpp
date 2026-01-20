#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
const ll MOD=1e9+7;


int main() {
    fastIo();
    int n; cin >> n;
    vector<vector<char>> grid(n, vector<char>(n));
    vector<vector<int>> dp(n, vector<int>(n));
    
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> grid[i][j];
        }
    }
    if(grid[n-1][n-1]=='*'){
        cout<<"0\n";
        return 0;
    }
    if(grid[0][0]=='.')dp[0][0]=1;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i-1>=0 && grid[i][j]=='.')dp[i][j]=(dp[i-1][j]+dp[i][j])%MOD;
            if(j-1>=0 && grid[i][j]=='.') dp[i][j]=(dp[i][j-1]+dp[i][j])%MOD;
        }
    }
    // ola(n-1, n-1, dp, grid);
    cout<<dp[n-1][n-1]<<'\n';
    return 0;
}