#include<bits/stdc++.h>
using namespace std;
#define ll long long

struct libro{
    int h;
    int s;
    int k;
};

int main(){
    int n, x; cin >> n >> x;
    vector<libro> l(n);
    for(int i=0; i<n; i++){
        cin >> l[i].h;
    }
    for(int i=0; i<n; i++){
        cin >> l[i].s;
    }
    for(int i=0; i<n; i++){
        cin >> l[i].k;
    }
    vector<ll> dp(x+1);
    vector<vector<int>> st(x+1, vector<int>(n));

    
    for(int i=0; i<=x; i++){
        int aux=-1;
        int aux2=-1;
        for(int j=0; j<n; j++){
            if(i-l[j].h>=0 && st[i-l[j].h][j]+1<=l[j].k){
                if(dp[i] < dp[i-l[j].h]+l[j].s){
                    aux=j;
                    aux2=l[j].h;
                    dp[i]=dp[i-l[j].h]+l[j].s;   
                }
            }
        }
        if(aux!=-1){
            st[i]=st[i-aux2];
            st[i][aux]++;
        }
    }
    cout<<dp[x]<<'\n';
    return 0;
}