#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    bool flag=1;
    for(int i=0; i<n; i++){
        cin >> a[i];
        if(a[i]==0)flag=0;
    }
    if(flag==1){
        cout<<"Alice\n";
        return;
    }
    if(a[0]==1 && flag==0){
        cout<<"Alice\n";
        return;
    }
    if(a[n-1]==1 && flag==0){
        cout<<"Alice\n";
        return;
    }
    cout<<"Bob\n";
    
}

int main(){
    fastIo();
    int t; cin >> t;
    while(t--)solve();
    return 0;
}