#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    double x1, y1, x2, y2, x3, y3; cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
    ll a1=x2-x1, a2=y2-y1, a3=x3-x1, a4=y3-y1;
    ll result=a1*a4-a2*a3;
    if(result>0){
        cout<<"LEFT\n";
    }
    else if(result<0){
        cout<<"RIGHT\n";
    }
    else{
        cout<<"TOUCH\n";
    }
    
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}