#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
int main() {
    fastIo();
    string a, b; cin >> a >> b;
    vector<vector<int>> dp(5001, vector<int>(5001));
    for(int i=0; i<=5000; i++){
        dp[0][i]=i;
        dp[i][0]=i;
    }
 
    // for(int i=0; i<=5000; i++){
    //     for(int j=0; j<=5000; j++){
    //         cout<<dp[i][j]<<' ';
    //     }
    //     cout<<'\n';
    // }
    vector<bool> vis1((int)a.size(), 0), vis2((int)b.size(), 0);
    for(int i=0; i<(int)a.size(); i++){
        for(int j=0; j<(int)b.size(); j++){
            if(a[i]==b[j]){
                dp[i+1][j+1]=min({dp[i][j+1]+1, dp[i+1][j]+1, dp[i][j]});
                vis1[i]=1;
            }
            else{
                dp[i+1][j+1]=min({dp[i+1][j]+1, dp[i][j+1]+1, dp[i][j]+1});
            }
        }
    }
    cout<<dp[(int)a.size()][(int)b.size()]<<'\n';
    
}