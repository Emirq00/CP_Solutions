#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int a, int b){
    if(a>=b){
        cout<<b<<endl;
        cout<<a<<endl;
    }
    else{
        cout<<a<<endl;
        cout<<b<<endl;
    }
    
}
int main(){
    int t;
    int a, b;
    cin>>t;
    for(int i=0; i<t; i++){
        cin>>a;
        cin>>b;
        solve(a, b);
    }
    return 0;
}