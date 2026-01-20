#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=1; i<=n; i++){
        arr[i-1]=i;
    }
    if(n%2!=0){
        for(int i=1; i<n; i+=2){
            int aux=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=aux;
        }
    }
    else{
        for(int i=0; i<n; i+=2){
            
        }
    }
    

    // 1 2 3 4
    // 2 1 4 3
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}