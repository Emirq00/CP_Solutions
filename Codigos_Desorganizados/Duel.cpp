#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    int n; cin >> n;
    vector<bool> visitados(2*n+1);
    vector<int> arr(n), arr2; for(int i=0; i<n; i++) cin >> arr[i];
    sort(arr.begin(), arr.end());
    for(int ola:arr){
        visitados[ola]=1;
    }
    
    for(int i=1; i<=2*n; i++){
        if(!visitados[i])arr2.push_back(i);
    }
    sort(arr2.begin(), arr2.end());
    // ll maximo=0, minimo=0;
    // int p2=n-1;
    // for(int i=0; i<n; i++){
    //     if(arr[i]<arr2[p2]){
    //         minimo++;
    //     }
    //     p2--;
    // }
    // p2=n-1;
    // for(int i=0; i<n; i++){
    //     if(arr[p2]>arr2[i]){
    //         maximo++;
    //     }
    //     p2--;
    // }
    // cout<<min(minimo, maximo)<<" "<<max(maximo, minimo)<<'\n';

}