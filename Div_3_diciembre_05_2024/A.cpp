#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n, m;
    cin >> n;
    cin >> m;
    vector<string> words(n);
    for(int i=0; i<n; i++){
        cin >> words[i];
    }
    int size=0;
    int x=0;
    for (int i = 0; i < n; i++) {
        int word_length = words[i].length();
        if (size + word_length <= m) {
            size += word_length;
            x++;
        } else {
            break; 
        }
    }
    cout<<x<<"\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}