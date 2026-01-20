#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, k; cin >> n >> k;
    string s; cin >> s;
    if(n==1){
        cout<<"NO\n";
        return;
    }
    set<char> seto;
    for(char &it:s)seto.insert(it);
    if(seto.size()>1 && k>=1){
        cout<<"YES\n";
        return;
    }
    int p1=0, p2=n-1;
    for(int i=0; i<n; i++){
        if(p1==p2) break;
        if(s[p1]<s[p2]){
            cout<<"YES\n";
            return;
        }
        if(s[p1]>s[p2]){
            cout<<"NO\n";
            return;
        }
        p1++; p2--;
    }   
    cout<<"NO\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}