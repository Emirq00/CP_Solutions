//Knuth Division CSES
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n; cin >> n;
    vector<int> a(n);
    vector<ll> prefix(n+1);
    for(int i=0; i<n; i++){
        cin >> a[i];
        prefix[i+1]=prefix[i]+a[i];
    }
    vector<vector<pair<ll, int>>> dp(5001, vector<pair<ll, int>>(5001));
    for(int i=1; i<n; i++){
        dp[i][i+1]={prefix[i+1]-prefix[i-1], i};
    }

    for(int k=3; k<=n; k++){
        for(int i=1; i+k-1<=n; i++){
            int j=i+k-1;
            pair<int, int> p={dp[i][j-1].second, dp[i+1][j].second};
            dp[i][j]={1e18, -1};
            for(int q=p.first; q<=p.second; q++){
                dp[i][j] = min(dp[i][j], {dp[i][q].first+dp[q+1][j].first, q});
            }
            dp[i][j].first+=prefix[j]-prefix[i-1];
        }
    }
    cout<<dp[1][n].first<<'\n';
    

    return 0;
}