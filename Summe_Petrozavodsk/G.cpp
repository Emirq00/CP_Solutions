#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("perm.in", "r", stdin);
    freopen("perm.out", "w", stdout);
    int n; cin >> n;
    int ini=n/2;

    cout<<ini<<" ";
    for(int i=1; i<ini; i++){
        cout<<i<<' ';
    }
    for(int i=n; i>ini; i--){
        cout<<i<<" ";
    }
    return 0;
}