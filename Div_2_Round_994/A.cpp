#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(vector<int>& a) {
    int len = a.size(), ceros = 0, conjuntos = 0;
    
    
    for(int x : a){
        if(x == 0){
            ceros++;
        }
    }

    bool flag=false;
    for(int i = 0; i < len; i++){
        if(a[i] != 0 ){
            conjuntos++;
            flag=true;
        }
        else if(flag){
            break;  
        }
    }

    
    if(len == ceros){
        cout << "0\n";  
    }
    else if(conjuntos + ceros == len || ceros == 0){
        cout << "1\n";  
    }
    else{
        cout << "2\n";  
    }
}

int main() {
    int t; 
    cin >> t;
    while (t--) {
        int n;
        cin >> n; 
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        solve(a);
    }
    return 0;
}
