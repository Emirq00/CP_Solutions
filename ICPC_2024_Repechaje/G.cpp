#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n; cin >> n;
    vector<ll> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    ll gcd_global=arr[0];
    for(int i=1; i<n; i++){
        gcd_global=__gcd(gcd_global, arr[i]);
    }
    int cnt=0;
    for(int i=0; i<n; i++){
        if(arr[i]%gcd_global!=0){
            cout<<"NO\n";
            return 0;
        }
        else if(arr[i]%gcd_global==0){
            int num=arr[i]/gcd_global;
            if(num>=gcd_global && num%gcd_global==0){
                cnt++;
            }
            if(cnt>1){
                cout<<"NO\n";
                return 0;
            }
        }
    }
    cout<<"YES\n";
    return 0;
}