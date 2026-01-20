#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int n;
    cin >> n;
    if(n==1){
        cout<<"1\n";
    }
    else if(n==2){
        cout<<"2\n";
    }
    else if(n==3){
        cout<<"2\n";
    }
    else if(n>=4){
        int cnt=2;
        int cnt2=4;
        while(cnt2<n){
            cnt++;
            cnt2=((cnt2+1)*2);
        }
        cout<<cnt<<"\n";
    }
 
}
 
int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}