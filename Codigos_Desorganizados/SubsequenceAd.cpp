#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    ll n;
    cin >> n;
    vector<ll> arr(n);
    vector<ll> prefix(n+1);
    prefix[0]=0;
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    

    sort(arr.begin(), arr.end());

    for(int i=0; i<n; i++){
        prefix[i+1]=arr[i]+prefix[i];
    }

    bool y=false;
    

    if(arr[0]!=1){
        cout<<"NO"<<"\n";
    }
    else{
        for(int i=1; i<n; i++){
            if(arr[i]>prefix[i]){
                y=true;
                break;
            }
        }
        if(y){
        cout<<"NO"<<"\n";
        }
        else{
            cout<<"YES"<<"\n";
        }
    }
    
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}