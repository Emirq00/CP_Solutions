#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll a, b, c; cin >> a >> b >> c;
    ll sum=a+b+c;
    if(sum%3!=0){
        cout<<"NO\n";
        return;
    }
    sum/=3;
    if(a>sum || b > sum){
        cout<<"NO\n";
        return;
    }
    // cout<<sum<<'\n';
    c=c-(sum-a);
    c=c-(sum-b);
    if(sum==c){
        cout<<"YES\n";
    }
    else{
        cout<<"NO\n";
    }
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}