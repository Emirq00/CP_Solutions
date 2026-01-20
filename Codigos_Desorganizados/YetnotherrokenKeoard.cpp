#include <bits/stdc++.h>
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    string n;
    cin >> n;
    int b=0, B=0;
    for(int i=n.size()-1; i>=0; i--){
        if(n[i]>='a'&&n[i]<='z'){
            if(n[i]=='b'){
                n[i]='.';
                b++;
            }
            else{
                if(b>0){
                    n[i]='.';
                    b--;
                }
            }
        }
        if(n[i]>='A'&&n[i]<='Z'){
            if(n[i]=='B'){
                n[i]='.';
                B++;
            }
            else{
                if(B>0){
                    n[i]='.';
                    B--;
                }
            }
        }
    }
    for(char c:n){
        if(c!='.'){
            cout<<c;
        }
    }
    cout<<"\n";
}

int main() {
    fastIo();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}