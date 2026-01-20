#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n; cin >> n;
    int onces=0;
    for(int i=0; i<n; i++){
        if(onces+pow(10, i) > n){
            break;
        }
        else{
            onces+=pow(10, i);
        }
    }
    // n-=onces;
    int cnt=n/onces;
    int res=n%onces;
    

    
}