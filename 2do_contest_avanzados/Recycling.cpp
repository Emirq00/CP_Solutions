#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    int n; cin >> n;
    vector<int> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    multiset<int> seto;     
    ll ans=0;
    for(int i=n-1; i>=0; i--){
        seto.insert(arr[i]);
        auto it=seto.find(arr[i]);
        int ind=distance(seto.begin(), it);
        ll mult=(((int)seto.size())-ind)*arr[i];
        ans=max(ans, mult);
    }
    cout<<ans<<'\n';
}