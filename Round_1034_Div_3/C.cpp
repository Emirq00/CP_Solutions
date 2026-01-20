#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    vector<int> pre(n), suff(n);
    pre[0]=arr[0]; suff[n-1]=arr[n-1];
    for(int i=1; i<n; i++){
        pre[i]=min(pre[i-1], arr[i]);
    }
    for(int i=n-2; i>=0; i--){
        suff[i]=max(suff[i+1], arr[i]);
    }
    if(pre[0]==arr[0] && pre[0]<suff[1]){
        cout<<1;
    }
    else if(suff[0]==arr[0]){
        cout<<1;
    }
    else{
        cout<<0;
    }
    for(int i=1; i<n-1; i++){
        if(pre[i-1]<arr[i] && suff[i+1]>arr[i]){
            cout<<0;
        }
        else{
            cout<<1;
        }
        
    }
    if(pre[n-1]==arr[n-1]){
        cout<<1;
    }
    else if(suff[n-1]==arr[n-1] && suff[n-1]>pre[n-2]){
        cout<<1;
    }
    else{
        cout<<0;
    }
    cout<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}