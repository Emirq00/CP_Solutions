#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    ll n;
    cin >> n;
    vector<ll> arr(t);
    for(int i=0; i<t; i++){
        cin>>arr[i];
    }
    vector<ll> dp(n+1, 1e9);
    dp[0]=0;
    for(int i=1; i<=n; i++){
        for(int j=0; j<t; j++){
            if(i-arr[j]==0){
                dp[i]=1;
            }
            else if(i-arr[j]>0){
                int x=i-arr[j];
                if(dp[i]>1+dp[x]){
                    dp[i]=1+dp[x];
                }
                
            }
        }
    }
    if(dp[n]>=1e9){
        cout<<"-1"<<"\n";
    }
    else{
        cout<<dp[n]<<"\n";
    }
    
}