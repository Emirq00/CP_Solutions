#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, k;
    cin >> n >> k;
    vector<ll> arr(n);
    set<ll> set;
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());
    vector<int> arrAux;
    int cnt=1;
    for(int i=0; i<n; i++){
        if(i==n-1 || arr[i+1]!=arr[i] ){
            arrAux.push_back(cnt);
            cnt=1;
        }
        else{
            cnt++;
        }
    }

    sort(arrAux.begin(), arrAux.end());
    int i=0;

    if(n==k){
        cout<<1<<'\n';
        return;
    }
    while(k>0){
        if(arrAux[i]<=k){
            k-=arrAux[i];
            i++;
        }
        else{
            break;
        }
    }
    
    cout<<arrAux.size()-i<<'\n';
    


}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}