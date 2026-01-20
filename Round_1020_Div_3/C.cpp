#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll n, k; cin >> n >> k;
    vector<ll> arr1(n), arr2(n);
    for(int i=0; i<n; i++){
        cin >> arr1[i];
    }
    for(int i=0; i<n; i++){
        cin >> arr2[i];
    }
    ll sumaLaw=-1;
    bool todosmenos=1;
    for(int i=0; i<n; i++){
        if(arr2[i]!=-1){
            sumaLaw=arr1[i]+arr2[i];
            todosmenos=0;
            break;
        }
    }
    if(todosmenos){
        ll elementoMax=-1, elementoMin=1e18;
        for(int i=0; i<n; i++){
            elementoMax=max(elementoMax, arr1[i]);
            elementoMin=min(elementoMin, arr1[i]);
        }
        ll aux=elementoMax-elementoMin;
        aux=k-aux+1;
        cout<<aux<<'\n';
        return;
    }
    ll resultado=0;
    for(int i=0; i<n; i++){
        if(arr2[i]!=-1 && arr1[i]+arr2[i]!=sumaLaw){
            resultado=0;
            break;
        }
        else if(arr2[i]==-1 && (sumaLaw-arr1[i]>k || arr1[i]>sumaLaw )){
            resultado=0;
            break;
        }
        else{
            resultado=1;
        }
    }
    cout<<resultado<<'\n';

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}