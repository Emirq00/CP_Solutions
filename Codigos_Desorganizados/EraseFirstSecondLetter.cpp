#include<bits/stdc++.h>
using namespace std;
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define ll long long

void solve(){
    int n;
    cin >> n;
    string aux;
    cin >> aux;
    unordered_map<char, bool> dp;
    int cnt=0;
    int result=0;
    for(char c:aux){
        if(dp[c]!=true){
            dp[c]=true;
            result+=n-cnt;
        }
        cnt++;
    }

    cout<<result<<"\n"; 
    
}


int main(){
   fastIo(); 
   int t;
   cin >> t;
   while (t--){
    solve(); 
   }
   
   
}