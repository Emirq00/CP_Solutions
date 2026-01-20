#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, k; cin >> n >> k;
    string a; cin >> a;
    vector<ll> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    ll low=0, high=1e9, ans=0;
    while(low<=high){
        int mid=low+(high-low)/2, cnt=0, prev=1; //prev=1 (rojo)
        for(int i=0; i<n; i++){
            if(arr[i] <= mid) continue;
            if((a[i]=='R')^prev){cnt+=prev; prev^=1;}
        }
        if(cnt<=k){ans=mid; high=mid-1;}
        else low=mid+1;
    }
    cout<<ans<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}