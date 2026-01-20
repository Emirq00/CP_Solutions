#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, k; cin >> n >> k; 
    vector<ll> arr(k); for(int i=0; i<k; i++) cin >> arr[i];
    if(n==1 || k==1){
        cout<<"Yes\n";
        return;
    }
    ll dif=arr[k-1]-arr[k-2];
    for(int i=k-2; i>0; i--){
        if(dif >= arr[i]-arr[i-1]){
            dif=arr[i]-arr[i-1];
        }
        else{
            cout<<"No\n";
            return;
        }
    }
    // cout<<dif<<'\n';
    
    if(dif<=0 && arr[0]<0 && (arr[0]/(n-k+1))<=dif){
        // cout<<(arr[0]/(n-k+1))<<'\n';
        cout<<"Yes\n";
        return;
    }
    if(dif>=0 && arr[0]>=0 && (n-k+1)*dif >= arr[0]){
        cout<<"Yes\n";
        return;
    }
    if(dif>=0 && arr[0]<0){
        cout<<"Yes\n";
        return;
    }

    cout<<"No\n";
}

int main() {
    fastIo();
    int n; cin >> n;
    for(int i = 0; i < n ; i++) solve();
}