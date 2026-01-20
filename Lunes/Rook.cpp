#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(string pos){
    string column="abcdefgh";
    for(int i=1; i<9; i++){
        if(i!=(pos[1]-'0')){
            cout<<pos[0]<<i<<endl;
        }
    }
    for(char c: column){
        if(c!=pos[0]){
            cout<<c<<pos[1]<<endl;
        }
    }
}

int main(){
    int t;
    cin>>t;
    string pos;
    for(int i=0; i<t; i++){
        cin>>pos;
        solve(pos);
    }
    return 0;
}