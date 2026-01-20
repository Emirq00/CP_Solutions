#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    string c="codeforce";
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        c.push_back('s');
    }
    if(t!=0){
        cout<<c<<endl;
    }
    return 0;
}