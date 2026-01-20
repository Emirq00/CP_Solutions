#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

void solve(){
    int n, k; cin >> n >> k;
    vector<int> a(n+2);

    for(int i=0; i<n; i++){
        int aux; cin >> aux;
        a[aux]++;
    }
    
    int sum=0;
    for(int i=0; i<k; i++){
        if(a[i] == 0){
            sum=i;
            break;
        } 
        sum=i;
    }
    cout<<sum<<'\n';
    



}

int main(){
    fastIo();
    int t; cin >> t;
    while(t--)solve();
    return 0;
}