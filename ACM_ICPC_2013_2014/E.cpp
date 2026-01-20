#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n, r; cin >> n >> r;
    vector<int> a(r);
    for(int i=0; i<r; i++) cin >> a[i];
    vector<bool> b(n, 0);
    for(int i=0; i<r; i++){
        b[a[i]-1]=1;
    }
    sort(a.begin(), a.end());
    if(n==r){
        cout<<"*\n";
        return 0;
    }
    for(int i=0; i<n; i++){
        if(!b[i]){
            cout<<i+1<<" ";
        }
    }


    return 0;
}