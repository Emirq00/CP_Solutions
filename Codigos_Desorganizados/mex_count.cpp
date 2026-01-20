#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n), v(n+1);
    for(int i=0; i<n; i++){ 
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int cnt=0, aux=0, tot=0;
    for(int i=0; i<=n; i++){
        auto it=upper_bound(a.begin(), a.end(), i);
        if(*it != i+1){
            break;
        }
        tot = a.end()-(it-1);
        aux = it-a.begin()-(i+1);
        v[aux-cnt]++;
        v[aux-cnt+tot];
        cnt=aux;

    }
   
    int ola=0;
    //for(int ola:v) cout<<ola<<' ';
    //cout<<'\n';
    for(int i=0; i<=n; i++){
        ola+=v[i];
        cout<<ola<<' ';
    }
    cout<<'\n';
}

int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}