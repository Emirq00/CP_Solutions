#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int t, string s){
    int cont=0;
    if(s[0]=='Y'||s[0]=='y'){
        cont++;
    }
    if(s[1]=='E'||s[1]=='e'){
        cont++;
    }
    if(s[2]=='S'||s[2]=='s'){
        cont++;
    }
    if(cont==3){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}

int main() {
    string s;
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        cin>>s;
        solve(t, s);
    }
    return 0;
}