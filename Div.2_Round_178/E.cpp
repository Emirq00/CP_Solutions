#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n, k; cin >> n >> k;
    string s; cin >> s;
    int q; cin >> q;
    vector<string> arr(q); for(int i=0; i<q; i++) cin >> arr[i];
    vector<vector<int>> grafo(n+1, vector<int>(26, -1));
    vector<int> dp(n+1);
    dp[n-1]=1;

    for(int i=n-1; i>=0; i--){
        for(int j=0; j<26; j++){
            grafo[i][j]=grafo[i+1][j];
        }
        grafo[i][s[i]-'a']=i;
    }

    for(int i=n-1; i>=0; i--){
        int minimo=1e8;
        // dp[i]=dp[i+1];
        for(int j=0; j<k; j++){
            if(grafo[i+1][j]!=-1){
                minimo=min(dp[grafo[i+1][j]], minimo);
            }
            else{
                minimo=0;
                break;
            }
        }
        dp[i]=minimo+1;
    }

    // for(int x:dp)cout<<x<<' ';

    // for(int i=0; i<=n; i++){
    //     cout<<"indice: "<<i<<'\n';
    //     for(int j=0; j<k; j++){
    //         cout<<grafo[i][j]<<" ";
    //     }
    //     cout<<'\n';
    // }



    for(int i=0; i<q; i++){
        vector<int> freq(26, 0);
        int tam=(int)arr[i].size();
        int indPrev=0, minimo=1e8;
        bool flag=0;
        for(int j=0; j<tam; j++){
            if(grafo[indPrev][arr[i][j]-'a']!=-1){
                indPrev=grafo[indPrev][arr[i][j]-'a']+1;
                freq[arr[i][j]-'a']++;
            }
            else{
                flag=1;
                cout<<'0'<<'\n';
                break;
            }   
        }
        if(!flag){
            for(int c=0; c<k; c++){
                if(grafo[indPrev][c]==-1)minimo=1;
                else minimo=min(minimo, dp[grafo[indPrev][c]]+1);
            }
            cout<<minimo<<'\n';
        }
    
    }   
    
}