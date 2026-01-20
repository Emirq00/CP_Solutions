#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n;
    cin >> n;
    string a;
    cin>>a;
    int j=1;
    int cnt=0;
    if(n%2!=0){
        cnt++;
    }
    set<char> x;
    for(char c:a){
        x.insert(c);
    }
    
    for(int i=0; i<n; i+=2){
        j+=2;
    }

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}
