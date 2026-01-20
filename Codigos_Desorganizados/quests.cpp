#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n, x;
    cin >> n;
    vector<int> up(n), down(n);
    cin >> x;
    int suma=0;
    for(int i=0; i<n; i++){
        cin>>up[i];
    }
    for (int i=0; i<n; i++){
        cin>>down[i];
    }
    for (int i=0; i<x; i++){
        if(i==0){
            suma+=up[i];
        }
        else{
            if(down[i-1]>up[i]){
                suma+=down[i-1];
            }
            else{
                suma+=up[i];
            }
        }
        
    }
    cout<<suma<<"\n";

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}