#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    vector<int> arr(4);
    for(int i=0; i<4; i++){
        cin >> arr[i];
    }
    set<int> seto;
    int a=arr[0]+arr[1];
    // cout<<a<<'\n';
    seto.insert(a);
    a=arr[2]-arr[1];
    // cout<<a<<'\n';
    seto.insert(a);
    a=arr[3]-arr[2];
    // cout<<a<<'\n';
    seto.insert(a);
    if(seto.size()==1){
        cout<<3<<'\n';
        return;
    }
    if(seto.size()==2){
        cout<<2<<'\n';
        return;
    }
    if(seto.size()==3){
        cout<<1<<'\n';
        return;
    }

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}