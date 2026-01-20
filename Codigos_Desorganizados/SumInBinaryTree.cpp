#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    ll n;
    cin >> n;
    ll result=n;
    while(n>1){
        if(n%2!=0){
            n-=1;
            result+=n/2;
            n=n/2;
        }
        else{
            result+=n/2;
            n=n/2;
        }
    }
    cout<<result<<"\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}