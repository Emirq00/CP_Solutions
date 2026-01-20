#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    ll t = 1;
    cin>>t;
    vector<ll> a(t);
    for(int i=0; i<t; i++){
        cin>>a[i];
    }
    sort(a.begin(), a.end());
    
    for(int i=0; i<t-2; i++){
        
        if(a[i]+a[i+1]>a[i+2]){
            cout<<"YES"<<'\n';
            return 0;
        }
    }

    cout<<"NO"<<'\n';

    return 0;


    
}