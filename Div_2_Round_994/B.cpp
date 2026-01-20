#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    string s; cin >> s;

    bool d=1;
    for(int i=0;i<n;i++){
        if(s[i]=='s'){
        d=0;
        }
    }
    if(d){
        cout<<"YES"<<endl;
        return;
    }
    d=1;
    for(int i=0;i<n;i++){
        if(s[i]=='p'){
        d=0;
        }
    }
    if(d){
        cout<<"YES"<<endl;
        return;
    }
    
    int cnt1, cnt2;
    for(int i=0;i<n;i++){
        if(s[i]=='p'){
        cnt1=i;
        break;
        }
    }
    
    for(int i=n-1;i>=0;i--){
        if(s[i]=='s'){
        cnt2=i;
        break;
        }
    }
    if(cnt2==0||cnt1==n-1){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }

}

int main(){
    int t; cin >> t;
    while (t--){
        solve();
    }
    return 0;
}
