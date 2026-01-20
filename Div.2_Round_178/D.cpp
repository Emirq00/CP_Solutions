#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


vector<bool> primo(1e7, true);
vector<ll> primeros;
void solve() {
    int n;
    cin >> n;
    vector<ll> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    sort(arr.rbegin(), arr.rend());
    
    ll suma=0;
    int p=0;
    for(int i=0; i<n; i++){
        // cout<<primeros[p]<<" "<<arr[i]<<" ";
        if(arr[i] >= primeros[p]){
            suma+=(arr[i]-primeros[p]);
        }
        else if(suma>0 && primeros[p]-arr[i] <= suma){
            suma-=(primeros[p]-arr[i]);
        }
        else{
            break;
        }
        // if(i==n-1)break;
        p++;
    }
    ll result=n-p;
    cout<<result<<'\n';


}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i=2; i*i<1e7; i++){
        if(!primo[i])continue;
        for(int j=2; j*i<1e7; j++){
            primo[j*i]=0;
        }   
    }
    for(int i=2; i<1e7; i++){
        if(primo[i])primeros.push_back(i);
    }
    for(int i = 0; i < t; i++) solve();
}