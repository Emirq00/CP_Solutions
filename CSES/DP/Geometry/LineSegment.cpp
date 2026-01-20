#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll x1, y1, x2, y2, x3, y3, x4, y4; cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
    ll a1=((x2-x1)*(y3-y1))-((y2-y1)*(x3-x1));
    ll a2=((x2-x1)*(y4-y1))-((y2-y1)*(x4-x1));
    ll a3=((x4-x3)*(y1-y3))-((y4-y3)*(x1-x3));
    ll a4=((x4-x3)*(y2-y3))-((y4-y3)*(x2-x3));

    if((a1<=0 && a2>0) || (a1>=0 && a2<0) || (a1<0 && a2>=0) || (a1>0 && a2<=0)){
        if((a3<=0 && a4>0) || (a3>=0 && a4<0) || (a3<0 && a4>=0) || (a3>0 && a4<=0)){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
        return;
    }

    if((a3<=0 && a4>0) || (a3>=0 && a4<0) || (a3<0 && a4>=0) || (a3>0 && a4<=0)){
        if((a1<=0 && a2>0) || (a1>=0 && a2<0) || (a1<0 && a2>=0) || (a1>0 && a2<=0)){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
        return;
    }

    if(a1==0 && a2==0 && a3==0 && a4==0){
        if((x1<max(x3, x4)) || (x2<max(x3, x4)) || (x3<max(x1, x2)) || (x4<max(x1, x2)) || (y1<max(y3,y4)) || (y2<max(y3, y4)) || (y3<max(y1, y2)) || (y4<max(y1, y2))){
            cout<<"NO\n";
        }
        else{
            cout<<"YES\n";
        }
        return;
    }
    cout<<"NO\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++){
        // cout<<i+1<<'\n';
        solve();
    }
}