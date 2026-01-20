#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n, x; cin >> n >> x;
    vector<pair<int, int>> arr(n); for(int i=0; i<n; i++) cin >> arr[i].first;
    for(int i=0; i<n; i++) cin >> arr[i].second;
    vector<ll> dp(x+1);

    for(int i=0; i<n; i++){
        int a=arr[i].first, b=arr[i].second;
        for(int j=x; j>=a; j--){
            dp[j]=max(dp[j], dp[j-a]+b);
        }
    }

    cout<<dp[x]<<'\n';
    

}