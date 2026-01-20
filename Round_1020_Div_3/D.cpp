#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<ll> a(n), b(m), arrOrdenado(m);
    for (int i = 0; i <n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i <m; i++) {
        cin >> b[i];
    }
    for(int i=0; i<m; i++)arrOrdenado[i]=b[i];
    sort(arrOrdenado.begin(), arrOrdenado.end());
    ll p=0;
    for(int i=0; i<n; i++){
        // cout<<a[i]<<" "<<b[p]<<'\n';
        if(a[i]>=b[p]){
            p++;
        }
        if(p==m)break;
    }
    // cout<<p<<" "<<m-1<<'\n';
    if(p==m){
        cout<<"0\n";
        return;
    }
    bool flag=0;
    p=0;

    int l=1, r=m;
    ll result=1e18;
    while (l<=r){
        ll mid=(l+r)/2;
        p=0;
        bool flag=0;
        // cout<<arrOrdenado[mid]<<" "<<b[p]<<"\n";
        for(int i=0; i<n; i++){
            if(arrOrdenado[mid]==b[p] && !flag){
                // cout<<"hola\n";
                p++; i--;
                flag=1;
                // if(p==m)break;
                continue;
            }
            if(a[i]>=b[p]){
                p++;
            }
            if(p==m)break;
        }
        if(p==m){
            result=min(result, arrOrdenado[mid]);
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    /*
    6+2=8 8/2=4  
    */
    if(result==1e18){
        cout<<"-1\n";
        return;
    }
    cout<<result<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
    return 0;
}
