#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a;
    a.push_back(n);
    while((n&(n-1))!=0){
        n=(n)&(n-1);
        a.push_back(n);
    }
    while(n>1){
        n=n>>1;
        a.push_back(n);
    }
    cout<<a.size()<<"\n";
    for(int c:a){
        cout<<c<<" ";
    }
    cout<<"\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}