#include<bits/stdc++.h> 
using namespace std;
#define ll long long 
 
void solve(){
    int n, m, k;
    string aux;
    cin >> n;
    cin >> m;
    cin >> k;
    cin >> aux;
    
    int cnt=0;
    int result=0;
    for(int i=0; i<n; i++){
        if(aux[i]=='0'){
            cnt++;
        }
        else{
            cnt=0;
        }
        if(cnt==m){
            result++;
            cnt=0;
            i+=k-1;
        }
    }
    cout<<result<<"\n";
}
 
 
int main(){
    int t;
    cin >> t;
 
    while (t--){
        solve();
    }
    
}