#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    const ll MOD = 1e9+7;   
    int n, x; cin >> n >> x;
    vector<int> arr(n); vector<int> dp(1e6+1, 0);
    for(int i=0; i<n; i++){
        cin >> arr[i];
        dp[arr[i]]=1;
    }
    
    for(int i=1; i<=x; i++){
        for(int c:arr){
            if(i-c>=0 ){
                dp[i]=(dp[i]+dp[i-c])%MOD;
            }
        }
    }
    cout<<dp[x]<<'\n';

}