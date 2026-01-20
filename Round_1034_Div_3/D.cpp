#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, k; cin >> n >> k;
    string a; cin >> a;
    int cnt=0;
    for(auto &it:a){
        if(it=='1') cnt++;
    }
    // cout<<cnt<<'\n';
    if(cnt>k && (n/k)<=(cnt-k) && cnt-((cnt-k)/(n/k))<=k){
        cout<<"Alice\n";
    }
    else if(cnt<=k){    
        cout<<"Alice\n";
    }
    else{
        cout<<"Bob\n";
    }
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}